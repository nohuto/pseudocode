/*
 * XREFs of ?VerifyLayout@CAppLayout@@UEAAJXZ @ 0x1804A8DA0
 * Callers:
 *     ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ @ 0x1804A91FC (-_AreAllItemsCurated@CAppLayout@@AEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005B220 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18005B220.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180062468 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1804A984C (-_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?_GetItemCountWithFlags@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804A98C0 (-_GetItemCountWithFlags@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z.c)
 */

__int64 __fastcall CAppLayout::VerifyLayout(CAppLayout *this)
{
  unsigned __int64 v2; // r14
  int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // r12
  unsigned __int64 i; // r15
  __int64 (__fastcall ***v7)(_QWORD, GUID *, Geometry::CRect *); // rcx
  int right; // r15d
  unsigned __int64 v9; // rsi
  unsigned int j; // r13d
  unsigned __int64 Value; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > readLock; // [rsp+20h] [rbp-40h] BYREF
  Geometry::CRect rcItemLayout; // [rsp+28h] [rbp-38h] BYREF
  Geometry::CRect rcItemWindow; // [rsp+38h] [rbp-28h] BYREF
  Geometry::CRect rcItem; // [rsp+48h] [rbp-18h] BYREF

  wil::srwlock::lock_shared((wil::srwlock *)&this->gap10, &readLock);
  v2 = *(_QWORD *)&this->_layoutEnv.rcWorkArea.left;
  v3 = 0;
  if ( !v2 )
    goto LABEL_13;
  v4 = 1LL;
  v5 = 0LL;
  do
  {
    if ( v3 < 0 )
      goto LABEL_45;
    *(_QWORD *)&rcItemLayout.left = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rcItemLayout);
    v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Geometry::CRect *))(v5 + this->_layoutLock.m_lock.Value))(
           *(_QWORD *)(v5 + this->_layoutLock.m_lock.Value),
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           &rcItemLayout);
    if ( v3 >= 0 )
    {
      for ( i = v4; i < v2; ++i )
      {
        if ( v3 < 0 )
          break;
        *(_QWORD *)&rcItemWindow.left = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rcItemWindow);
        v7 = *(__int64 (__fastcall ****)(_QWORD, GUID *, Geometry::CRect *))(this->_layoutLock.m_lock.Value + 8 * i);
        v3 = (**v7)(v7, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, &rcItemWindow);
        if ( v3 >= 0
          && (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&rcItemLayout.left + 96LL))(
               *(_QWORD *)&rcItemLayout.left,
               *(_QWORD *)&rcItemWindow.left) )
        {
          v3 = -2147319767;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rcItemWindow);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rcItemLayout);
    ++v4;
    v5 += 8LL;
  }
  while ( v4 - 1 < v2 );
  if ( v3 >= 0 )
  {
LABEL_13:
    right = *(_DWORD *)&this->gap18;
    v9 = 0LL;
    for ( j = CAppLayout::_GetItemCountOfType((CAppLayout *)((char *)this - 48), ALIT_GUTTER); v9 < v2; ++v9 )
    {
      if ( v3 < 0 )
        goto LABEL_45;
      Value = this->_layoutLock.m_lock.Value;
      rcItemLayout = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, Geometry::CRect *))(**(_QWORD **)(Value + 8 * v9) + 56LL))(
        *(_QWORD *)(Value + 8 * v9),
        0LL,
        &rcItemLayout);
      if ( rcItemLayout.left != right
        || rcItemLayout.top != *((_DWORD *)&this->gap18 + 1)
        || rcItemLayout.bottom != HIDWORD(this->marshaller_.ptr_)
        || rcItemLayout.right > SLODWORD(this->marshaller_.ptr_) )
      {
        v3 = -2147319767;
      }
      if ( v3 >= 0 )
      {
        v12 = *(_QWORD *)(this->_layoutLock.m_lock.Value + 8 * v9);
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) == 1 )
        {
          v13 = this->_layoutLock.m_lock.Value;
          rcItemWindow = 0LL;
          (*(void (__fastcall **)(_QWORD, __int64, Geometry::CRect *))(**(_QWORD **)(v13 + 8 * v9) + 56LL))(
            *(_QWORD *)(v13 + 8 * v9),
            1LL,
            &rcItemWindow);
          if ( rcItemWindow.left < rcItemLayout.left
            || rcItemWindow.top < rcItemLayout.top
            || rcItemWindow.right > rcItemLayout.right
            || rcItemWindow.bottom > rcItemLayout.bottom )
          {
            v3 = -2147319767;
          }
        }
        if ( v3 >= 0 )
        {
          v14 = *(_QWORD *)(this->_layoutLock.m_lock.Value + 8 * v9);
          v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
          if ( j )
          {
            if ( (v15 == 1 || v15 == 4) && (v9 & 1) != 0 )
              goto LABEL_34;
          }
          if ( v15 != 2 )
          {
            if ( v15 == 4 )
            {
              v16 = this->_layoutLock.m_lock.Value;
              *(_QWORD *)&rcItem.left = 0LL;
              *(_QWORD *)&rcItem.right = 0LL;
              (*(void (__fastcall **)(_QWORD, _QWORD, Geometry::CRect *))(**(_QWORD **)(v16 + 8 * v9) + 56LL))(
                *(_QWORD *)(v16 + 8 * v9),
                0LL,
                &rcItem);
            }
            goto LABEL_37;
          }
          if ( (v9 & 1) == 0 )
LABEL_34:
            v3 = -2147319767;
        }
      }
LABEL_37:
      right = rcItemLayout.right;
    }
    if ( v3 >= 0 )
    {
      if ( v2 )
      {
        v17 = this->_layoutLock.m_lock.Value;
        rcItem = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD, Geometry::CRect *))(**(_QWORD **)(v17 + 8 * v2 - 8) + 56LL))(
          *(_QWORD *)(v17 + 8 * v2 - 8),
          0LL,
          &rcItem);
        if ( rcItem.right != LODWORD(this->marshaller_.ptr_) )
          v3 = -2147319767;
      }
      if ( v3 >= 0 && CAppLayout::_GetItemCountWithFlags((CAppLayout *)((char *)this - 48), ALIBF_DOCKED) > 1 )
        v3 = -2147319767;
    }
  }
LABEL_45:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((CAutoSRWSharedLock *)&readLock);
  return (unsigned int)v3;
}
