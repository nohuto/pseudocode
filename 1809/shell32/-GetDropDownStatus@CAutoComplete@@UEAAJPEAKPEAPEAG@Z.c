/*
 * XREFs of ?GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z @ 0x180374900
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1800EF098 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 */

__int64 __fastcall CAutoComplete::GetDropDownStatus(CAutoComplete *this, unsigned int *a2, char **a3)
{
  HWND v5; // rcx
  HWND v7; // rcx
  unsigned int v8; // eax
  int v9; // eax
  unsigned __int16 *v10; // rax
  int v11; // eax
  WCHAR String[2088]; // [rsp+30h] [rbp-1078h] BYREF

  v5 = (HWND)*((_QWORD *)this + 158);
  if ( v5 && IsWindowVisible(v5) )
  {
    if ( a2 )
      *a2 = 1;
    if ( a3 )
    {
      *a3 = 0LL;
      v7 = (HWND)*((_QWORD *)this + 159);
      if ( v7 )
      {
        v8 = SendMessageW(v7, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
        if ( v8 != -1 )
        {
          CAutoComplete::_GetItem((CAutoComplete *)((char *)this - 16), v8, String, 2084, 0);
          v9 = lstrlenW(String);
          v10 = (unsigned __int16 *)CoTaskMemAlloc(2LL * (v9 + 1));
          *a3 = (char *)v10;
          if ( v10 )
          {
            v11 = lstrlenW(String);
            StringCchCopyW(*a3, v11 + 1, (char *)String);
          }
        }
      }
    }
  }
  else
  {
    if ( a2 )
      *a2 = 0;
    if ( a3 )
      *a3 = 0LL;
  }
  return 0LL;
}
