/*
 * XREFs of ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowNotifications@@AEAK@Z @ 0x18005F438
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800616BC (-GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x180041244 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x18005F39C (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GlobalRudeWindowNotifications,GlobalRudeWindowNotifications,unsigned long &>(
        GlobalRudeWindowNotifications **result,
        unsigned int *<args_0>)
{
  unsigned int v4; // ebx
  GlobalRudeWindowNotifications *v5; // rax
  GlobalRudeWindowNotifications *v6; // rax
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications> object; // [rsp+60h] [rbp+18h] BYREF
  GlobalRudeWindowNotifications *v9; // [rsp+68h] [rbp+20h]

  v4 = 0;
  *result = 0LL;
  v5 = (GlobalRudeWindowNotifications *)operator new(0x70uLL, &std::nothrow);
  object.ptr_ = v5;
  if ( v5 )
  {
    v9 = v5;
    GlobalRudeWindowNotifications::GlobalRudeWindowNotifications(v5);
    object.ptr_ = v6;
    v6->m_taskPoolContext = *<args_0>;
    _InterlockedIncrement(&v6->refcount_);
    *result = v6;
    Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
