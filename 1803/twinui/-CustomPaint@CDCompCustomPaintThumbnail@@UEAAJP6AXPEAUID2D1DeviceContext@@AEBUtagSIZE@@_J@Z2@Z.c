/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x180050920
 * Callers:
 *     <none>
 * Callees:
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x18004E240 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x18004E6C0 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E7B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180094CF0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_180094CF0.c)
 */

__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *a2)(__int64, char *, __int64),
        __int64 a3)
{
  CDCompAbstractThumbnail *v3; // rdi
  void (__fastcall *v7)(char *); // rax
  char *v8; // rcx
  GUID *v9; // rbx
  void (__fastcall *v10)(struct _GUID *, const struct _GUID *); // rax
  __int64 v11; // rcx
  volatile int *v12; // rdx
  int v13; // r14d
  __int64 v14; // rcx
  void (__fastcall *v15)(GUID *, bool); // rax
  unsigned int (__fastcall *v16)(CDCompAbstractThumbnail *, volatile int *); // rax
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  float v21; // [rsp+50h] [rbp-10h]
  float v22; // [rsp+54h] [rbp-Ch]

  v3 = (CDCompCustomPaintThumbnail *)((char *)this - 24);
  if ( this != (CDCompCustomPaintThumbnail *)24 )
  {
    v7 = *(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL);
    v8 = (char *)this - 24;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v8);
    else
      v7(v8);
  }
  v9 = (GUID *)*((_QWORD *)v3 + 57);
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)&v9->Data1 + 8LL))(*((_QWORD *)v3 + 57));
    (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v9->Data1 + 8LL))(v9);
    v10 = *(void (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)&v9->Data1 + 24LL);
    if ( v10 == CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(v9, &GUID_NULL);
    else
      v10(v9, &GUID_NULL);
    (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v9->Data1 + 16LL))(v9);
  }
  v11 = *((_QWORD *)this + 71);
  v18 = 0LL;
  v19 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, __int64 *))(*(_QWORD *)v11 + 24LL))(
          v11,
          0LL,
          &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
          &v18,
          &v19);
  if ( v13 >= 0 )
  {
    v21 = (float)(int)v19;
    v22 = (float)SHIDWORD(v19);
    v20 = _xmm;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 240LL))(v18, &v20);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 376LL))(v18, 0LL);
    a2(v18, (char *)this + 576, a3);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 32LL))(*((_QWORD *)this + 71));
  }
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v9 )
  {
    v15 = *(void (__fastcall **)(GUID *, bool))(*(_QWORD *)&v9->Data1 + 32LL);
    if ( v15 == CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(v9, 0);
    else
      v15(v9, 0);
    (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v9->Data1 + 16LL))(v9);
  }
  v16 = *(unsigned int (__fastcall **)(CDCompAbstractThumbnail *, volatile int *))(*(_QWORD *)v3 + 16LL);
  if ( v16 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(
      v3,
      v12);
  else
    ((void (__fastcall *)(CDCompAbstractThumbnail *))v16)(v3);
  return (unsigned int)v13;
}
