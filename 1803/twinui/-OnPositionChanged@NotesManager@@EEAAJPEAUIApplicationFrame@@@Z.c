/*
 * XREFs of ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x18025CC50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180273020 (-_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV-$ComPtr@UIApplicationFrameWrap.c)
 *     ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z @ 0x1802762D0 (-_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802771A0 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 *     ?_StartPositionChangingTimer@NotesManager@@AEAAXXZ @ 0x18027AD24 (-_StartPositionChangingTimer@NotesManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::OnPositionChanged(NotesManager *this, struct IApplicationFrame *a2)
{
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  NotesManager *v6; // rbp
  int FrameWrapper; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  struct IApplicationFrameWrapper *v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IApplicationFrameWrapper *v12; // [rsp+40h] [rbp+8h] BYREF

  _m_prefetchw((char *)this + 80);
  v3 = *((_DWORD *)this + 20);
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 20, v3, v3);
  }
  while ( v4 != v3 );
  if ( v3 )
    return 0LL;
  v12 = 0LL;
  v6 = (NotesManager *)((char *)this - 152);
  FrameWrapper = NotesManager::_FindFrameWrapper((char *)this - 152, a2, &v12);
  v8 = FrameWrapper;
  if ( FrameWrapper >= 0 )
  {
    v10 = v12;
    FrameWrapper = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *))(*(_QWORD *)v12 + 96LL))(v12);
    v8 = FrameWrapper;
    if ( FrameWrapper >= 0 )
    {
      if ( NotesManager::_HaveSetViewInitialSizeAndPosition(v6, v10) )
      {
        NotesManager::_StartPositionChangingTimer(v6);
        *((_DWORD *)this + 92) = clock();
        if ( *((_QWORD *)this + 45) )
        {
          if ( *((struct IApplicationFrameWrapper **)this + 45) != v10 )
          {
            FrameWrapper = NotesManager::_NotifyWindowSizePositionChange(v6);
            v8 = FrameWrapper;
            if ( FrameWrapper < 0 )
            {
              v9 = 3472LL;
              goto LABEL_14;
            }
          }
        }
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)this + 45, (__int64 *)&v12);
      }
      v8 = 0;
      goto LABEL_17;
    }
    v9 = 3457LL;
  }
  else
  {
    v9 = 3456LL;
  }
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)FrameWrapper);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v8;
}
