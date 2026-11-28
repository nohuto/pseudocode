/*
 * XREFs of GetStockIconIndexAndSystemIL @ 0x1801AC954
 * Callers:
 *     SHStampIcon @ 0x1801F9300 (SHStampIcon.c)
 *     ?s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z @ 0x1803F0330 (-s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x18005FCF0 (SHGetImageList.c)
 *     SHGetStockIconInfo @ 0x1800B6110 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetStockIconIndexAndSystemIL(SHSTOCKICONID siid, __int64 a2, int *a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  HRESULT v8; // edi
  void *v9; // rax
  unsigned int v11; // [rsp+24h] [rbp-DCh]
  void *ppvObj; // [rsp+28h] [rbp-D8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+30h] [rbp-D0h] BYREF

  *a3 = -1;
  *a4 = 0LL;
  v5 = a2;
  v11 = HIDWORD(a2);
  memset_0(&psii, 0, sizeof(psii));
  psii.cbSize = 544;
  v8 = SHGetStockIconInfo(siid, 0x4000u, &psii);
  if ( v8 >= 0 )
  {
    ppvObj = 0LL;
    v8 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v5, v11);
      if ( v8 >= 0 )
      {
        v9 = ppvObj;
        ppvObj = 0LL;
        *a4 = v9;
        *a3 = psii.iSysImageIndex;
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&ppvObj);
  }
  return (unsigned int)v8;
}
