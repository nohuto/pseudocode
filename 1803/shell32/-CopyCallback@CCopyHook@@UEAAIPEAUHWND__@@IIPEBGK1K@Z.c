/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x18026C770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     DefView_CopyHook @ 0x180195FC0 (DefView_CopyHook.c)
 */

__int64 __fastcall CCopyHook::CopyCallback(
        CCopyHook *this,
        HWND a2,
        int a3,
        int a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        const unsigned __int16 *a7,
        unsigned int a8)
{
  struct _GUID v9; // [rsp+20h] [rbp-48h] BYREF
  const unsigned __int16 *v10; // [rsp+30h] [rbp-38h]
  unsigned int v11; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-28h]
  unsigned int v13; // [rsp+48h] [rbp-20h]

  v10 = a5;
  *(_QWORD *)&v9.Data1 = a2;
  *(_DWORD *)v9.Data4 = a3;
  *(_DWORD *)&v9.Data4[4] = a4;
  v11 = a6;
  v12 = a7;
  v13 = a8;
  return DefView_CopyHook(&v9);
}
