/*
 * XREFs of ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1800D96E8
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1800D97E0 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_1800D97E0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18009C3A8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CCachedLaunchUriRequest@@QEAA@XZ @ 0x1800DD124 (--0CCachedLaunchUriRequest@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E57A4 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1800E9144 (-RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@P.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
        CCachedLaunchUriRequest **a1,
        _QWORD *a2,
        __int64 *a3,
        int *a4,
        __int64 a5,
        __int64 *a6)
{
  CCachedLaunchUriRequest *v10; // rax
  int v11; // edi
  CCachedLaunchUriRequest *v12; // rax
  __int64 v13; // r8
  CCachedLaunchUriRequest *v14; // rbx
  volatile int *v15; // rdx
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  _QWORD v19[5]; // [rsp+30h] [rbp-28h] BYREF
  int v20; // [rsp+60h] [rbp+8h] BYREF
  char v21; // [rsp+64h] [rbp+Ch]

  *a1 = 0LL;
  v10 = (CCachedLaunchUriRequest *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19[1] = v10;
  if ( v10 )
  {
    v12 = CCachedLaunchUriRequest::CCachedLaunchUriRequest(v10);
    v13 = *a3;
    v14 = v12;
    v20 = *a4;
    v21 = *((_BYTE *)a4 + 4);
    v19[0] = v12;
    v11 = CCachedLaunchUriRequest::RuntimeClassInitialize((_DWORD)v12, *a2, v13, (unsigned int)&v20, a5, *a6);
    if ( v11 >= 0 )
    {
      if ( v14 )
      {
        v16 = *((_QWORD *)v14 + 9);
        while ( v16 >= 0 )
        {
          if ( (_DWORD)v16 != 0x7FFFFFFF )
          {
            v17 = v16;
            v16 = _InterlockedCompareExchange64((volatile signed __int64 *)v14 + 9, v16 + 1, v16);
            if ( v17 != v16 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v16 + 16),
          v15);
      }
LABEL_11:
      *a1 = v14;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(v19);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
