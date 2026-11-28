/*
 * XREFs of ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x180452384
 * Callers:
 *     ?OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x180451BD0 (-OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x180088770 (SHGetSetSettings.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_OnApply(HWND *this)
{
  int i; // edi
  struct _DPA *v3; // rcx
  int v4; // eax
  int *Ptr; // rbx
  __int64 v6; // rax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v7; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)&v7 = (IsDlgButtonChecked(this[1], 1005) != 0 ? 0 : 4) | *(_DWORD *)&v7 & 0xFFFFFFFB;
  SHGetSetSettings(&v7, 0x8000u, 1);
  for ( i = 0; ; ++i )
  {
    v3 = (struct _DPA *)this[7];
    v4 = v3 ? *(_DWORD *)v3 : 0;
    if ( i >= v4 )
      break;
    Ptr = (int *)g_pfn_DPA_GetPtr(v3, i);
    v6 = Ptr[4];
    if ( Ptr[6] != (_DWORD)v6 )
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)Ptr + 184LL))(*(_QWORD *)Ptr, v6 << 20) < 0 )
        Ptr[4] = Ptr[6];
      else
        Ptr[6] = Ptr[4];
    }
    if ( Ptr[7] != Ptr[5] )
    {
      if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)Ptr + 200LL))(*(_QWORD *)Ptr) < 0 )
        Ptr[5] = Ptr[7];
      else
        Ptr[7] = Ptr[5];
    }
  }
  CLocalRecycleBinPropDlg::_SetStateFromSelectedItem((CLocalRecycleBinPropDlg *)this);
}
