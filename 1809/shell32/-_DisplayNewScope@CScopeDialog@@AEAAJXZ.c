/*
 * XREFs of ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x1801E0574
 * Callers:
 *     ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x1801DFF0C (-_ApplyCurrentScope@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_ClearControls@CScopeDialog@@AEAAJXZ @ 0x1801E0144 (-_ClearControls@CScopeDialog@@AEAAJXZ.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1801E0F58 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z @ 0x1801E1CDC (-_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x1801E2C88 (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x1801E2ED0 (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CScopeDialog::_DisplayNewScope(CScopeDialog *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int i; // ebx
  __int64 v6; // r8
  int v7; // r14d
  unsigned int v8; // r15d
  __int64 v9; // r8
  int *v10; // rsi
  unsigned int *v11; // rax
  __int64 v12; // rcx
  unsigned int *v13; // rax
  unsigned int v14; // r15d
  unsigned int v15; // esi
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v18; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v19; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItem *v20; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-10h] BYREF
  int v22; // [rsp+54h] [rbp-Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ScopePicker_Folders_Rendering_Start, a3);
  i = CScopeDialog::_ClearControls(this);
  if ( i >= 0 )
  {
    v4 = *((_QWORD *)this + 19);
    v7 = 0;
    if ( v4 )
    {
      i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v4 + 64LL))(
            v4,
            0LL,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &punk);
      if ( i < 0 )
        goto LABEL_48;
      IUnknown_Set((IUnknown **)this + 18, punk);
      v8 = 0;
      for ( i = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))punk->lpVtbl[1].QueryInterface)(punk, &v21);
            i >= 0;
            ++v8 )
      {
        if ( v8 >= v21
          || ((unsigned int (__fastcall *)(IUnknown *, _QWORD, GUID *, struct IShellItem **))punk->lpVtbl[1].AddRef)(
               punk,
               v8,
               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v18) )
        {
          break;
        }
        i = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v18->lpVtbl[1].Compare)(
              v18,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v19);
        if ( i >= 0 )
        {
          i = ((__int64 (__fastcall *)(struct IShellItem *, int *))v18->lpVtbl->GetParent)(v18, &v22);
          if ( i >= 0 )
          {
            if ( v22 == 1 )
            {
              v9 = 2LL;
              v10 = (int *)&unk_1805F9A9C;
            }
            else
            {
              v9 = 4LL;
              v10 = (int *)&unk_1805F9AA4;
            }
            if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64))(**((_QWORD **)this + 8) + 120LL))(
                   *((_QWORD *)this + 8),
                   v19,
                   v9) >= 0 )
              i = CScopeDialog::_UpdateChildren(this, v19, *v10);
            if ( i >= 0 && !v7 )
            {
              i = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))v19->lpVtbl->GetParent)(v19, &v20);
              if ( i >= 0 )
              {
                CScopeDialog::_MakeItemVisible(this, v19, v20);
                ((void (__fastcall *)(struct IShellItem *))v20->lpVtbl->Release)(v20);
              }
            }
            ++v7;
          }
          ((void (__fastcall *)(struct IShellItem *))v19->lpVtbl->Release)(v19);
        }
        ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( i >= 0 )
    {
      v11 = (unsigned int *)*((_QWORD *)this + 20);
      if ( v11 )
        v4 = *v11;
      else
        v4 = 0LL;
      if ( (_DWORD)v4 )
      {
        if ( v11 )
          v12 = *v11;
        else
          v12 = 0LL;
        i = STORAGE_SHCreateShellItemArrayFromIDLists(v12, *((_QWORD *)v11 + 1), &punk);
        if ( i < 0 )
          goto LABEL_48;
        v13 = (unsigned int *)*((_QWORD *)this + 20);
        if ( v13 )
          v14 = *v13;
        else
          v14 = 0;
        v15 = 0;
        do
        {
          if ( v15 >= v14 )
            break;
          i = ((__int64 (__fastcall *)(IUnknown *, _QWORD, struct IShellItem **))punk->lpVtbl[2].Release)(
                punk,
                v15,
                &v20);
          if ( i >= 0 )
          {
            i = CScopeDialog::_FindTreeItem(this, v20, &v18);
            if ( i >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64))(**((_QWORD **)this + 8) + 120LL))(
                *((_QWORD *)this + 8),
                v18,
                2LL);
              if ( !v7 )
                CScopeDialog::_MakeItemVisible(this, v18, *((struct IShellItem **)this + 23));
              ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
              ++v7;
            }
            ((void (__fastcall *)(struct IShellItem *))v20->lpVtbl->Release)(v20);
          }
          ++v15;
        }
        while ( i >= 0 );
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      if ( i >= 0 )
        i = CScopeDialog::_UpdateBasket(this);
    }
  }
LABEL_48:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ScopePicker_Folders_Rendering_Stop, v6);
  return (unsigned int)i;
}
