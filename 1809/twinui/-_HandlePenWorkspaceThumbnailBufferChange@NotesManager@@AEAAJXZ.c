/*
 * XREFs of ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1802DD4C0
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802C6130 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001EB30 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C0028 (--1HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x1802C3218 (_anonymous_namespace_--GetWICBitmapFromThumbnailBuffer.c)
 *     ?StartActivity@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C7748 (-StartActivity@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::_HandlePenWorkspaceThumbnailBufferChange(RTL_SRWLOCK *this)
{
  _WORD *Ptr; // rax
  HRESULT Instance; // eax
  unsigned int v4; // edi
  LPVOID v5; // rbx
  int v6; // eax
  int WICBitmapFromThumbnailBuffer; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv[4]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v13[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  ppv[1] = (LPVOID)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"HandlePenWorkspaceThumbnailBufferChange");
  v13[0] = &NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::`vftable';
  NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::StartActivity((NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *)v13);
  Ptr = this[53].Ptr;
  if ( !Ptr || !*Ptr )
  {
    v4 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17A8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_21;
  }
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               ppv);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    v11 = 0LL;
    v5 = ppv[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v6 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c,
           &GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c,
           &v11);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B3,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      goto LABEL_19;
    }
    ppv[2] = &this[68];
    AcquireSRWLockShared(this + 68);
    if ( !this[70].Ptr )
    {
      v4 = 0;
      goto LABEL_16;
    }
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    WICBitmapFromThumbnailBuffer = anonymous_namespace_::GetWICBitmapFromThumbnailBuffer(
                                     (__int64)&this[69],
                                     (__int64)&v10);
    v4 = WICBitmapFromThumbnailBuffer;
    if ( WICBitmapFromThumbnailBuffer >= 0 )
    {
      WICBitmapFromThumbnailBuffer = (*(__int64 (__fastcall **)(__int64, PVOID, __int64))(*(_QWORD *)v11 + 24LL))(
                                       v11,
                                       this[53].Ptr,
                                       v10);
      v4 = WICBitmapFromThumbnailBuffer;
      if ( WICBitmapFromThumbnailBuffer >= 0 )
      {
        wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v13);
        v4 = 0;
        goto LABEL_15;
      }
      v8 = 6075LL;
    }
    else
    {
      v8 = 6074LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)WICBitmapFromThumbnailBuffer);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
LABEL_16:
    if ( this != (RTL_SRWLOCK *)-544LL )
      ReleaseSRWLockShared(this + 68);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17AF,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)Instance);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)ppv);
LABEL_21:
  NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::~HandlePenWorkspaceThumbnailBufferChange((NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *)v13);
  return v4;
}
