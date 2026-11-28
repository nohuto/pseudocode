/*
 * XREFs of SHCreateDefaultPropertiesOp @ 0x18020A440
 * Callers:
 *     SHSetDefaultProperties @ 0x18020A570 (SHSetDefaultProperties.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHAddDefaultProperties @ 0x18020A310 (SHAddDefaultProperties.c)
 */

HRESULT __stdcall SHCreateDefaultPropertiesOp(IShellItem *psi, IFileOperation **ppFileOp)
{
  HRESULT Instance; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  struct IPropertyChangeArray *v7; // [rsp+38h] [rbp-20h] BYREF

  *ppFileOp = 0LL;
  v7 = 0LL;
  Instance = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)&v7);
  if ( Instance >= 0 )
  {
    Instance = SHAddDefaultProperties(psi, v7);
    if ( Instance >= 0 )
    {
      punk = 0LL;
      Instance = CoCreateInstance(
                   &CLSID_FileOperation,
                   0LL,
                   3u,
                   &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8,
                   (LPVOID *)&punk);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, struct IPropertyChangeArray *))punk->lpVtbl[2].Release)(
                     punk,
                     v7);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, IShellItem *))punk->lpVtbl[3].Release)(punk, psi);
          if ( Instance >= 0 )
            IUnknown_Set((IUnknown **)ppFileOp, punk);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return Instance;
}
