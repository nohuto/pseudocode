/*
 * XREFs of ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1802CB9C4
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802B6CC0 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180053CEC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009B43C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??1HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B0404 (--1HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x1802B39B0 (_anonymous_namespace_--GetWICBitmapFromThumbnailBuffer.c)
 *     ?StartActivity@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802B8054 (-StartActivity@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAAXXZ.c)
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
  int v9; // edx
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv[4]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v14[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  ppv[1] = (LPVOID)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"HandlePenWorkspaceThumbnailBufferChange");
  v14[0] = &NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::`vftable';
  NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::StartActivity((NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *)v14);
  Ptr = this[58].Ptr;
  if ( !Ptr || !*Ptr )
  {
    v4 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x194A,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_21;
  }
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               ppv);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    v5 = ppv[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c,
           &GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c,
           &v12);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1955,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      goto LABEL_19;
    }
    ppv[2] = &this[73];
    AcquireSRWLockShared(this + 73);
    if ( !this[75].Ptr )
    {
      v4 = 0;
      goto LABEL_16;
    }
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    WICBitmapFromThumbnailBuffer = anonymous_namespace_::GetWICBitmapFromThumbnailBuffer(
                                     (__int64)&this[74],
                                     (__int64)&v11);
    v4 = WICBitmapFromThumbnailBuffer;
    if ( WICBitmapFromThumbnailBuffer >= 0 )
    {
      WICBitmapFromThumbnailBuffer = (*(__int64 (__fastcall **)(__int64, PVOID, __int64))(*(_QWORD *)v12 + 24LL))(
                                       v12,
                                       this[58].Ptr,
                                       v11);
      v4 = WICBitmapFromThumbnailBuffer;
      if ( WICBitmapFromThumbnailBuffer >= 0 )
      {
        wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v14, v9);
        v4 = 0;
        goto LABEL_15;
      }
      v8 = 6493LL;
    }
    else
    {
      v8 = 6492LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)WICBitmapFromThumbnailBuffer);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
LABEL_16:
    if ( this != (RTL_SRWLOCK *)-584LL )
      ReleaseSRWLockShared(this + 73);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1951,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)Instance);
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppv);
LABEL_21:
  NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::~HandlePenWorkspaceThumbnailBufferChange((NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *)v14);
  return v4;
}
