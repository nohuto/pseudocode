/*
 * XREFs of ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x1804544E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?NeedSearch@CMCJobManager@@QEAAHPEBG@Z @ 0x180453C34 (-NeedSearch@CMCJobManager@@QEAAHPEBG@Z.c)
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x1804545C0 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x18045463C (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1804549C0 (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x18045508C (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

__int64 __fastcall CMultiComplete::StartComplete(CMultiComplete *this, const unsigned __int16 *a2)
{
  CMCJobManager *v2; // rsi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  int started; // edi
  int *v9; // rax
  int v10; // ecx

  v2 = (CMultiComplete *)((char *)this + 88);
  if ( (unsigned int)CMCJobManager::NeedSearch((CMultiComplete *)((char *)this + 88), a2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v5, (__int64)&Properties_MultiComplete_Populate_Start, v6);
    v7 = *((_QWORD *)this + 8);
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, 1LL);
  }
  else
  {
    CMultiComplete::_HidePopup(this);
  }
  if ( *((_DWORD *)this + 54)
    || (started = CMCJobManager::StartEnum(v2, *((struct IClassFactory **)this + 6)), started >= 0) )
  {
    started = CMCJobManager::StartSearch(v2, (struct IUnknown *)this, (CMultiComplete *)((char *)this + 176), a2);
    if ( started == 1 )
    {
      v9 = (int *)*((_QWORD *)this + 25);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      if ( v10 )
        CMultiComplete::_EnsurePopup(this);
      else
        CMultiComplete::_HidePopup(this);
    }
  }
  return (unsigned int)started;
}
