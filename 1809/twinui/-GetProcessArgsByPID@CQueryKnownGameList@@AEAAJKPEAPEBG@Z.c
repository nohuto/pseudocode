/*
 * XREFs of ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18016E028
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180040600 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A92D8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F0C68 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800FA7C4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x18016ADAC (--1-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ.c)
 *     ?GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z @ 0x18016E220 (-GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQueryKnownGameList::GetProcessArgsByPID(
        _RTL_CRITICAL_SECTION *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  __int64 v7; // rbx
  int v8; // edi
  size_t v9; // rax
  unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // r14
  unsigned __int16 *v12; // rbx
  unsigned int *v13; // r9
  int ProcessArgsByPID; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  _RTL_CRITICAL_SECTION *v19; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 *v20; // [rsp+88h] [rbp+48h] BYREF

  v17[1] = -2LL;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x396,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v17[0] = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 19, &v19);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
    v17,
    (__int64 *)&this[18].SpinCount);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v19);
  v7 = v17[0];
  if ( !v17[0] )
  {
    LODWORD(v19) = 4096;
    v20 = 0LL;
    v12 = (unsigned __int16 *)operator new[](0x2000uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      operator delete[](0LL);
      v20 = v12;
      ProcessArgsByPID = Common::GetProcessArgsByPID(a2, v12, (unsigned __int16 *)&v19, v13);
      v8 = ProcessArgsByPID;
      if ( ProcessArgsByPID >= 0 )
      {
        v20 = 0LL;
        *a3 = v12;
LABEL_15:
        wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>((void **)&v20);
        v8 = 0;
        goto LABEL_19;
      }
      v15 = (unsigned int)ProcessArgsByPID;
      v16 = 949LL;
    }
    else
    {
      v8 = -2147024882;
      v15 = 2147942414LL;
      v16 = 946LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v15);
    goto LABEL_18;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v17[0] + 32LL))(
         v17[0],
         a2,
         0LL,
         &v19);
  if ( v8 >= 0 )
  {
    v9 = 2LL * (unsigned int)v19;
    if ( !is_mul_ok((unsigned int)v19, 2uLL) )
      v9 = -1LL;
    v10 = (unsigned __int16 *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v20 = v10;
    if ( !v10 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A6,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
LABEL_18:
      wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>((void **)&v20);
      goto LABEL_19;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v7 + 32LL))(
           v7,
           a2,
           v10,
           &v19);
    if ( v8 < 0 )
      goto LABEL_18;
    v20 = 0LL;
    *a3 = v11;
    goto LABEL_15;
  }
LABEL_19:
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(v17);
  return (unsigned int)v8;
}
