/*
 * XREFs of CreateSingleIconImageList @ 0x180240F08
 * Callers:
 *     SHStampIcon @ 0x1802411B4 (SHStampIcon.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18042DD40 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ImageList_CoCreateInstance @ 0x180053A70 (ImageList_CoCreateInstance.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateSingleIconImageList(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  HRESULT v8; // edi
  void *v9; // rax
  void *ppv; // [rsp+48h] [rbp-20h] BYREF
  int v12; // [rsp+50h] [rbp-18h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v12 = -1;
  v8 = ImageList_CoCreateInstance(&CLSID_ImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)ppv + 328LL))(
           ppv,
           (unsigned int)a2,
           HIDWORD(a2),
           a3,
           1,
           1);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             0xFFFFFFFFLL,
             a1,
             &v12);
      if ( v8 >= 0 )
      {
        v9 = ppv;
        ppv = 0LL;
        *a4 = v9;
      }
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  return (unsigned int)v8;
}
