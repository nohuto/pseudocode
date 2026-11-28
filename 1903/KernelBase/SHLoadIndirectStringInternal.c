/*
 * XREFs of SHLoadIndirectStringInternal @ 0x180016220
 * Callers:
 *     RegLoadMUIStringW @ 0x180015380 (RegLoadMUIStringW.c)
 *     SHLoadIndirectString @ 0x180016210 (SHLoadIndirectString.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012F44 (-ResultFromKnownLastError@@YAJXZ.c)
 *     LoadStringByReference @ 0x1800163F0 (LoadStringByReference.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800286F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 *     StrDupW @ 0x180037100 (StrDupW.c)
 *     StrChrW @ 0x180037D20 (StrChrW.c)
 *     StrStrIW @ 0x18003C630 (StrStrIW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     IsResourceManagerQueueIsResourceReferencePresent @ 0x18008AF0C (IsResourceManagerQueueIsResourceReferencePresent.c)
 */

__int64 __fastcall SHLoadIndirectStringInternal(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3, ULONG *a4)
{
  __int64 cchBuffer; // rbp
  ULONG *pcchBufferOut; // r14
  signed int String; // ebx
  PWSTR v9; // rax
  WCHAR *v10; // rdi
  PWSTR v11; // rax
  PWSTR v12; // rax
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF

  cchBuffer = a3;
  pcchBufferOut = a4;
  String = -2147024809;
  if ( a4 )
    *a4 = 0;
  if ( a1 )
  {
    if ( *a1 == 64 )
    {
      if ( a1[1] == 123
        && (unsigned __int8)IsResourceManagerQueueIsResourceReferencePresent()
        && (int)ResourceManagerQueueIsResourceReference(a1) >= 0 )
      {
        v14 = 0LL;
        String = ResourceManagerQueueGetString(a1, 0LL, 0LL, a2, cchBuffer, &v14);
        if ( pcchBufferOut )
          *pcchBufferOut = v14;
      }
      else
      {
        v9 = StrDupW(a1);
        v10 = v9;
        if ( v9 )
        {
          v11 = StrChrW(v9 + 1, 0x3Fu);
          if ( v11 || (v11 = StrChrW(v10 + 1, 0x40u)) != 0LL )
            v10[(unsigned int)(v11 - v10)] = 0;
          v12 = StrStrIW(v10, L"shell32.dll");
          if ( !a2 )
            pcchBufferOut = 0LL;
          if ( LoadStringByReference(v12 != 0LL ? 8 : 0, 0LL, v10, a2, cchBuffer, 0LL, pcchBufferOut) )
            String = 0;
          else
            String = ResultFromKnownLastError();
          LocalFree(v10);
        }
        else
        {
          String = -2147024882;
        }
        if ( String < 0 )
        {
          if ( (_DWORD)cchBuffer )
            *a2 = 0;
          return (unsigned int)-2147467259;
        }
      }
    }
    else
    {
      if ( a2 != a1 )
        StringCchCopyW(a2, a3, a1);
      return 0;
    }
  }
  return (unsigned int)String;
}
