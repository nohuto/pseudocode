/*
 * XREFs of ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x1803E6C50
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?NeedSearch@CMCJobManager@@QEAAHPEBG@Z @ 0x1803E647C (-NeedSearch@CMCJobManager@@QEAAHPEBG@Z.c)
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x1803E6D28 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x1803E6D9C (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1803E70E0 (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x1803E7748 (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

__int64 __fastcall CMultiComplete::StartComplete(CMultiComplete *this, const unsigned __int16 *a2)
{
  CMCJobManager *v2; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int started; // edi
  int *v8; // rax
  int v9; // ecx

  v2 = (CMultiComplete *)((char *)this + 88);
  if ( (unsigned int)CMCJobManager::NeedSearch((CMultiComplete *)((char *)this + 88), a2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v5, &Properties_MultiComplete_Populate_Start);
    v6 = *((_QWORD *)this + 8);
    if ( v6 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, 1LL);
  }
  else
  {
    CMultiComplete::_HidePopup(this);
  }
  if ( *((_DWORD *)this + 54)
    || (started = CMCJobManager::StartEnum(v2, *((struct IClassFactory **)this + 6)), started >= 0) )
  {
    started = CMCJobManager::StartSearch(v2, (IUnknown *)this, (CMultiComplete *)((char *)this + 176), a2);
    if ( started == 1 )
    {
      v8 = (int *)*((_QWORD *)this + 25);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      if ( v9 )
        CMultiComplete::_EnsurePopup(this);
      else
        CMultiComplete::_HidePopup(this);
    }
  }
  return (unsigned int)started;
}
