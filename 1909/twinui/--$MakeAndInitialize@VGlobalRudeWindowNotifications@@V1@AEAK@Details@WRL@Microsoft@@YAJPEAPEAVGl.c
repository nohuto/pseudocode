/*
 * XREFs of ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowNotifications@@AEAK@Z @ 0x180055240
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x18008C348 (-GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x1800551A4 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x180085324 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithOpenWithFlags@@UIObjectWithAumIdOrPidForOpenWith@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180137B18 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180137B18.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GlobalRudeWindowNotifications,GlobalRudeWindowNotifications,unsigned long &>(
        _QWORD *a1,
        _DWORD *a2)
{
  unsigned int v4; // ebx
  GlobalRudeWindowNotifications *v5; // rax
  GlobalRudeWindowNotifications *v6; // rax
  __int64 v7; // r10
  GlobalRudeWindowNotifications *v9; // [rsp+60h] [rbp+18h] BYREF
  GlobalRudeWindowNotifications *v10; // [rsp+68h] [rbp+20h]

  v4 = 0;
  *a1 = 0LL;
  v5 = (GlobalRudeWindowNotifications *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  if ( v5 )
  {
    v10 = v5;
    v6 = GlobalRudeWindowNotifications::GlobalRudeWindowNotifications(v5);
    v9 = v6;
    *((_DWORD *)v6 + 26) = *a2;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::InternalAddRef(v6);
    *a1 = v7;
    Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
