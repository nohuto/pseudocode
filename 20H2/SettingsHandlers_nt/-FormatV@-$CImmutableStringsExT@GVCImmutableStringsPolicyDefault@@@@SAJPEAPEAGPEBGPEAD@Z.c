/*
 * XREFs of ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x18008D24C
 * Callers:
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x18008D4F4 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180013354 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18008D534 (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x18008D5F8 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::FormatV(
        _QWORD *a1,
        const unsigned __int16 *a2,
        va_list a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rdi
  wchar_t *v8; // rbx
  int v9; // eax
  int v10; // esi
  unsigned int v11; // r14d
  HANDLE ProcessHeap; // rax
  HANDLE v13; // rax
  wchar_t *v14; // rsi
  __int64 v15; // rcx
  int StringCch; // eax
  int Internal; // eax
  __int64 v18; // rax
  int v19; // eax
  HANDLE v20; // rax
  HANDLE v21; // rax
  SIZE_T dwBytes; // [rsp+20h] [rbp-268h] BYREF
  __int64 v24; // [rsp+28h] [rbp-260h]
  wchar_t Buffer[264]; // [rsp+30h] [rbp-258h] BYREF

  v6 = 260;
  v7 = 0LL;
  v24 = 0LL;
  v8 = 0LL;
  v9 = StringCchVPrintfW(Buffer, 260LL, a2, a3);
  v10 = v9;
  if ( v9 == -2147024774 )
  {
    v11 = dwBytes;
    while ( 1 )
    {
      v10 = 0;
      if ( v6 )
      {
        if ( (2 * v6) >> 1 == v6 )
        {
          v6 *= 2;
        }
        else
        {
          v10 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
        }
      }
      else
      {
        v6 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v10);
      if ( v10 < 0 )
        goto LABEL_34;
      v10 = 0;
      if ( v6 )
      {
        if ( (2 * v6) >> 1 == v6 )
        {
          v11 = 2 * v6;
        }
        else
        {
          v10 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
        }
      }
      else
      {
        v11 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v10);
      if ( v10 < 0 )
        goto LABEL_34;
      if ( v8 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
      }
      v13 = GetProcessHeap();
      v14 = (wchar_t *)HeapAlloc(v13, 0, v11);
      v8 = v14;
      if ( !v14 )
      {
        v10 = -2147024882;
        goto LABEL_34;
      }
      v9 = StringCchVPrintfW(v14, v6, a2, a3);
      v10 = v9;
      if ( v9 != -2147024774 )
      {
        if ( v9 < 0 )
          goto LABEL_20;
        StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(v8, &dwBytes);
        v10 = StringCch;
        if ( StringCch >= 0 )
        {
          Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v8);
          v10 = Internal;
          if ( Internal < 0 )
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)Internal);
          v7 = v24;
        }
        else
        {
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)StringCch);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v10);
        if ( v10 >= 0 )
        {
          v18 = v7;
          v7 = 0LL;
          v10 = 0;
          *a1 = v18;
          goto LABEL_36;
        }
        goto LABEL_34;
      }
    }
  }
  if ( v9 < 0 )
  {
LABEL_20:
    v15 = (unsigned int)v9;
LABEL_35:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
    goto LABEL_36;
  }
  v19 = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(Buffer, &dwBytes);
  v10 = v19;
  if ( v19 < 0
    || (v19 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(Buffer),
        v10 = v19,
        v19 < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v19);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v10);
  if ( v10 < 0 )
  {
LABEL_34:
    v15 = (unsigned int)v10;
    goto LABEL_35;
  }
LABEL_36:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v10);
  if ( v7 )
  {
    v20 = GetProcessHeap();
    HeapFree(v20, 0, (LPVOID)(v7 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  if ( v8 )
  {
    v21 = GetProcessHeap();
    HeapFree(v21, 0, v8);
  }
  return (unsigned int)v10;
}
