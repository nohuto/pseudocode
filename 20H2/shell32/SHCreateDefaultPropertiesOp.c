/*
 * XREFs of SHCreateDefaultPropertiesOp @ 0x1802818B0
 * Callers:
 *     SHSetDefaultProperties @ 0x1802819F0 (SHSetDefaultProperties.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180281774 @ 0x180281774 (sub_180281774.c)
 */

HRESULT __stdcall SHCreateDefaultPropertiesOp(IShellItem *psi, IFileOperation **ppFileOp)
{
  HRESULT Instance; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *ppFileOp = 0LL;
  v7 = 0LL;
  Instance = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &stru_180628870, (void **)&v7);
  if ( Instance >= 0 )
  {
    Instance = sub_180281774(psi, v7);
    if ( Instance >= 0 )
    {
      punk = 0LL;
      Instance = CoCreateInstance(&stru_180601FA0, 0LL, 3u, &stru_1806277D0, (LPVOID *)&punk);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[2].Release)(punk, v7);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, IShellItem *))punk->lpVtbl[3].Release)(punk, psi);
          if ( Instance >= 0 )
            IUnknown_Set((IUnknown **)ppFileOp, punk);
        }
      }
      sub_1800E2310((__int64 *)&punk);
    }
  }
  sub_1800E2310(&v7);
  return Instance;
}
