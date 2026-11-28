/*
 * XREFs of ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18016F2CC
 * Callers:
 *     ?s_MusicDlgProc@CBurnAudioCDExtension@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180173DF0 (-s_MusicDlgProc@CBurnAudioCDExtension@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180164E50 (-Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1801693B4 (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?_SetCompletionState@CBurnAudioCDExtension@@AEAAXXZ @ 0x1801711F0 (-_SetCompletionState@CBurnAudioCDExtension@@AEAAXXZ.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_MusicDlgProc(
        CBurnAudioCDExtension *this,
        HWND hWnd,
        int a3,
        __int64 a4,
        __int64 a5)
{
  WPARAM v5; // rdi
  int v8; // eax
  WPARAM v9; // rbx
  HWND DlgItem; // rax
  HWND v11; // rax
  int (__fastcall ***v12)(_QWORD, GUID *, struct IDataObject **); // rcx
  int v13; // eax
  int (__fastcall ***v14)(_QWORD, GUID *, struct IDataObject **); // rcx
  HWND Parent; // rax
  struct IDataObject *v17; // [rsp+30h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( a3 != 78 )
    return (unsigned int)v5;
  v8 = *(_DWORD *)(a5 + 16);
  switch ( v8 )
  {
    case -207:
      if ( IsDlgButtonChecked(hWnd, 14675) == 1 && (int)_CreateDataObject(&v17) >= 0 )
      {
        if ( (int)CBurnAudioCDExtension::Drop((CBurnAudioCDExtension *)((char *)this + 24), v17, 0LL, 0LL) >= 0 )
          CBurnAudioCDExtension::_SetCompletionState(this);
        ((void (__fastcall *)(struct IDataObject *))v17->lpVtbl->Release)(v17);
      }
      v14 = (int (__fastcall ***)(_QWORD, GUID *, struct IDataObject **))*((_QWORD *)this + 1);
      if ( !v14 || (**v14)(v14, &GUID_88960f5b_422f_4e7b_8013_73415381c3c3, &v17) < 0 )
        goto LABEL_22;
      v13 = ((__int64 (__fastcall *)(struct IDataObject *, LPARAM *))v17->lpVtbl->GetDataHere)(v17, &lParam);
      goto LABEL_19;
    case -206:
      v12 = (int (__fastcall ***)(_QWORD, GUID *, struct IDataObject **))*((_QWORD *)this + 1);
      if ( !v12 || (**v12)(v12, &GUID_88960f5b_422f_4e7b_8013_73415381c3c3, &v17) < 0 )
        goto LABEL_22;
      v13 = ((__int64 (__fastcall *)(struct IDataObject *, LPARAM *))v17->lpVtbl->GetData)(v17, &lParam);
LABEL_19:
      if ( v13 >= 0 )
      {
        Parent = GetParent(hWnd);
        SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, lParam);
        SetWindowLongPtrW(hWnd, 0, -1LL);
      }
      ((void (__fastcall *)(struct IDataObject *))v17->lpVtbl->Release)(v17);
      goto LABEL_22;
    case -201:
      *((_DWORD *)this + 20) = IsDlgButtonChecked(hWnd, 14675) == 1;
      break;
    case -200:
      PostMessageW(*(HWND *)a5, 0x470u, 0LL, 3LL);
      v9 = *((_DWORD *)this + 20) != 0;
      DlgItem = GetDlgItem(hWnd, 14675);
      SendMessageW(DlgItem, 0xF1u, v9, 0LL);
      LOBYTE(v5) = *((_DWORD *)this + 20) == 0;
      v11 = GetDlgItem(hWnd, 14676);
      SendMessageW(v11, 0xF1u, v5, 0LL);
LABEL_22:
      LODWORD(v5) = 1;
      break;
  }
  return (unsigned int)v5;
}
