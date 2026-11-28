/*
 * XREFs of GetLocaleInfoA @ 0x180017ED0
 * Callers:
 *     <none>
 * Callees:
 *     GetLocaleInfoW @ 0x1800117A0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     NlsGetCodePageFromLocale @ 0x180017E5C (NlsGetCodePageFromLocale.c)
 *     WideCharToMultiByte @ 0x18002AE80 (WideCharToMultiByte.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
{
  LCTYPE v8; // r14d
  WCHAR *Heap; // rbx
  int v10; // edi
  LCID *v11; // rax
  int LocaleInfoHelper; // edi
  __int64 v13; // r8
  __int64 v14; // r9
  LCTYPE v15; // edx
  UINT CodePageFromLocale; // eax
  DWORD v18; // ecx
  int LocaleInfoW; // eax
  LCID v20[4]; // [rsp+40h] [rbp-158h] BYREF
  WCHAR WideCharStr[128]; // [rsp+50h] [rbp-148h] BYREF

  if ( cchData >= 0 && (lpLCData || !cchData) )
  {
    if ( (LCType & 0x10000000) != 0 || (v8 = LCType & 0xFFFFFFF, (LCType & 0xFFFFFFF) - 112 <= 0xF8F) )
    {
      v18 = 1004;
    }
    else
    {
      Heap = WideCharStr;
      v10 = 128;
      while ( 1 )
      {
        v20[0] = Locale;
        v11 = NlsValidateLocale(v20, 0LL, (__int64)lpLCData, *(__int64 *)&cchData);
        if ( v11 && v10 >= 0 && (Heap || !v10) )
        {
          LocaleInfoHelper = GetLocaleInfoHelper(v11, LCType, Heap, v10);
        }
        else
        {
          SetLastError_0(0x57u);
          LocaleInfoHelper = 0;
        }
        if ( LocaleInfoHelper )
        {
          if ( LocaleInfoHelper > 0 )
          {
            if ( (LCType & 0x20000000) != 0 || v8 == 88 )
            {
              LocaleInfoHelper *= 2;
              if ( cchData )
              {
                if ( cchData < LocaleInfoHelper )
                {
                  if ( Heap != WideCharStr && Heap )
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
                  v18 = 122;
                  goto LABEL_22;
                }
                memmove(lpLCData, Heap, LocaleInfoHelper);
              }
            }
            else
            {
              v15 = LCType | 0x40000000;
              if ( v8 != 2 )
                v15 = LCType;
              CodePageFromLocale = NlsGetCodePageFromLocale(Locale, v15, v13, v14);
              if ( CodePageFromLocale )
              {
                LocaleInfoHelper = WideCharToMultiByte(
                                     CodePageFromLocale,
                                     0,
                                     Heap,
                                     LocaleInfoHelper,
                                     lpLCData,
                                     cchData,
                                     0LL,
                                     0LL);
              }
              else
              {
                SetLastError_0(0x57u);
                LocaleInfoHelper = 0;
              }
            }
          }
LABEL_18:
          if ( Heap != WideCharStr )
          {
LABEL_38:
            if ( Heap )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          }
          return LocaleInfoHelper;
        }
        if ( GetLastError() != 122 )
          goto LABEL_18;
        if ( Heap != WideCharStr )
          goto LABEL_38;
        SetLastError_0(0);
        LocaleInfoW = GetLocaleInfoW(Locale, LCType, 0LL, 0);
        v10 = LocaleInfoW;
        if ( LocaleInfoW )
        {
          Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * LocaleInfoW);
          if ( !Heap )
            break;
        }
      }
      v18 = 14;
    }
  }
  else
  {
    v18 = 87;
  }
LABEL_22:
  SetLastError_0(v18);
  return 0;
}
