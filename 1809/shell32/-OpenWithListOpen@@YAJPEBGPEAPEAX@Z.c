/*
 * XREFs of ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x180255AD4
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x180255BB4 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     CreateMRUListW @ 0x1800CB238 (CreateMRUListW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall OpenWithListOpen(const unsigned __int16 *a1, __int64 (__fastcall **a2)(__int64))
{
  int v3; // ebx
  __int64 (__fastcall *MRUListW)(__int64); // rax
  int v6; // [rsp+30h] [rbp-258h] BYREF
  __int64 v7; // [rsp+34h] [rbp-254h]
  __int64 v8; // [rsp+40h] [rbp-248h]
  unsigned __int16 *v9; // [rsp+48h] [rbp-240h]
  __int64 v10; // [rsp+50h] [rbp-238h]
  unsigned __int16 v11[264]; // [rsp+60h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = -2147467259;
  if ( a1 )
  {
    if ( *a1 )
    {
      v3 = StringCchPrintfW(
             v11,
             260LL,
             L"%s\\%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
             a1,
             L"OpenWithList");
      if ( v3 >= 0 )
      {
        v6 = 40;
        v9 = v11;
        v7 = 10LL;
        v8 = -2147483647LL;
        v10 = 0LL;
        MRUListW = CreateMRUListW((__int64)&v6);
        *a2 = MRUListW;
        if ( !MRUListW )
          return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v3;
}
