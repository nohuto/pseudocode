/*
 * XREFs of ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x180019690
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180011EE0 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180019750 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::DismissedUI(CEdgeUiManager *this, EDGEUI_COMPONENT component, unsigned int flags)
{
  int v3; // ebx
  unsigned int v5; // ebp
  IEdgeUiInput *v7; // rsi
  int v10; // eax
  __int64 v11; // rcx

  v3 = -1;
  v5 = 0;
  v7 = 0LL;
  do
  {
    if ( v7 >= this->_rgInputs[3].ptr_ )
      break;
    v10 = CEdgeUiManager::_IndexFromEdgeInput(
            (CEdgeUiManager *)((char *)this - 136),
            (IEdgeUiInput *)this->_rgInputs[2].ptr_[(_QWORD)v7].__vftable);
    if ( component )
    {
      if ( component == EUICMP_TASKBAR )
      {
        if ( v10 == 3 )
          v3 = 3;
      }
      else if ( component == EUICMP_TITLEBAR && v10 == 2 )
      {
        v3 = 2;
      }
    }
    else if ( ((v10 - 4) & 0xFFFFFFFD) == 0 )
    {
      v3 = v10;
    }
    v7 = (IEdgeUiInput *)((char *)v7 + 1);
  }
  while ( v3 == -1 );
  if ( v3 == -1 )
  {
    CEdgeUiManager::UpdateEdgeWindowZorder(this);
  }
  else
  {
    v11 = *((_QWORD *)&this->_dwMobodyLayoutChangedCookie + v3);
    return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 72LL))(v11, flags);
  }
  return v5;
}
