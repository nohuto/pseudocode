/*
 * XREFs of ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x180381088
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803818A0 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ?_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z @ 0x18000DB84 (-_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CPreviewTitleAreaInner::_EnsureNullSelectCache(
        CPreviewTitleAreaInner *this,
        struct IFrameTaskManager *a2)
{
  bool v2; // di
  char v3; // r14
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v11[4]; // [rsp+34h] [rbp-Ch] BYREF

  v2 = 1;
  v3 = 1;
  if ( (int)CPreviewTitleAreaInner::_GetSelectedCount((IUnknown **)this, &v10) < 0
    || v10
    || IUnknown_QueryService(
         *((IUnknown **)this + 26),
         &IID_IFolderView,
         &GUID_000214e3_0000_0000_c000_000000000046,
         &ppvOut) < 0 )
  {
    goto LABEL_18;
  }
  if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
         ppvOut,
         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
         &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v11) >= 0
      && (v11[0] & 2) != 0
      && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 32LL))(v8, &v10) >= 0 )
    {
      v3 = 0;
      v5 = *((_QWORD *)this + 37);
      if ( !v5 )
        goto LABEL_12;
      if ( *((_DWORD *)this + 72) != v10 )
      {
        SafeRelease<IShellFolder3>((__int64 *)this + 37);
        v5 = *((_QWORD *)this + 37);
      }
      if ( v5 )
      {
        v6 = *((_QWORD *)this + 38);
        if ( v6 && *((_DWORD *)this + 62) == *(_DWORD *)(v6 + 168) )
          v2 = *(_DWORD *)(v6 + 172) != 0;
      }
      else
      {
LABEL_12:
        *((_DWORD *)this + 72) = v10;
        PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 37);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v3 )
LABEL_18:
    SafeRelease<IShellFolder3>((__int64 *)this + 37);
  return v2;
}
