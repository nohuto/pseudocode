/*
 * XREFs of ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x1802F3E28
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180038010 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800633F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180105DD0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180105E38 (_Init_thread_header.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A7C34 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801A7E90 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetDialogParams@ItemsUnavailableDialog@@AEAA?AUDialogParams@1@XZ @ 0x1802F42F4 (-GetDialogParams@ItemsUnavailableDialog@@AEAA-AUDialogParams@1@XZ.c)
 *     TaskDialogIndirect @ 0x180530AC8 (TaskDialogIndirect.c)
 */

__int64 __fastcall ItemsUnavailableDialog::DoDisplayDialogSync(HWND *this, bool *a2)
{
  __int64 v4; // r8
  unsigned int v5; // edi
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // esi
  __int64 v13; // r8
  TASKDIALOG_FLAGS v14; // ebx
  _QWORD *ThreadLocalStoragePointer; // rax
  bool v16; // si
  const TASKDIALOG_BUTTON *v17; // rax
  HRESULT v18; // eax
  unsigned __int16 v20; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[4]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v22; // [rsp+3Ch] [rbp-C4h]
  unsigned int v23; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v24; // [rsp+44h] [rbp-BCh]
  unsigned __int16 v25; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v26[2]; // [rsp+50h] [rbp-B0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+60h] [rbp-A0h] BYREF
  int pnButton; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v29[3]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v30[3]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  ItemsUnavailableDialog::GetDialogParams(this, v21);
  v5 = 0;
  memset(v30, 0, sizeof(v30));
  memset(v29, 0, sizeof(v29));
  if ( !v21[2] )
  {
    v7 = -2147467259;
    if ( v21[1] )
    {
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v22, v4, (const unsigned __int16 **)v26, &v20) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v30,
               (__int64)v26[0],
               v20);
        if ( v7 >= 0 )
        {
          v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                  (__int64)v29,
                  g_hinst,
                  v23,
                  this[4]);
          v7 = v11;
          if ( v11 < 0 )
          {
            v8 = (unsigned int)v11;
            v9 = 634LL;
            goto LABEL_13;
          }
          goto LABEL_18;
        }
      }
      v9 = 633LL;
    }
    else
    {
      v12 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, v22, v4, (const unsigned __int16 **)v26, &v20)
        || (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v30,
                    (__int64)v26[0],
                    v20),
            v12 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27E,
          (__int64)"shell\\shell32\\itemhelp.cpp",
          (const char *)(unsigned int)v12);
        v7 = v12;
        goto LABEL_37;
      }
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v23, v13, (const unsigned __int16 **)v26, &v20) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v29,
               (__int64)v26[0],
               v20);
        if ( v7 >= 0 )
          goto LABEL_18;
      }
      v9 = 639LL;
    }
    v8 = (unsigned int)v7;
    goto LABEL_13;
  }
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v30,
         g_hinst,
         v22,
         this[3]);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 627LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (__int64)"shell\\shell32\\itemhelp.cpp", (const char *)v8);
LABEL_37:
    v5 = v7;
    goto LABEL_38;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
          (__int64)v29,
          g_hinst,
          v23,
          this[3]);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 628LL;
    goto LABEL_13;
  }
LABEL_18:
  v14 = 16781312;
  if ( v21[0] )
    v14 = 16781328;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.hwndParent = this[1];
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.pszWindowTitle = (PCWSTR)v30[0];
  pTaskConfig.pszContent = (PCWSTR)v29[0];
  pTaskConfig.cbSize = 160;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v16 = 1;
  pTaskConfig.dwFlags = v14;
  pTaskConfig.hMainIcon = (HICON)(unsigned __int16)-(v21[0] != 0);
  pTaskConfig.nDefaultButton = 1;
  pnButton = 1;
  if ( v21[0] )
  {
    if ( __TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA > *(_DWORD *)(ThreadLocalStoragePointer[tls_index]
                                                                                               + 4LL) )
    {
      Init_thread_header(&__TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      if ( __TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA == -1 )
      {
        qword_18067BD44 = v24;
        qword_18067BD50 = v25;
        dword_18067BD4C = 2;
        Init_thread_footer(&__TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      }
    }
    pTaskConfig.cButtons = 2;
    v17 = (const TASKDIALOG_BUTTON *)&`ItemsUnavailableDialog::DoDisplayDialogSync'::`59'::buttons;
    pnButton = 2;
  }
  else
  {
    if ( __TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA > *(_DWORD *)(ThreadLocalStoragePointer[tls_index]
                                                                                               + 4LL) )
    {
      Init_thread_header(&__TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      if ( __TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA == -1 )
      {
        qword_18067BD34 = v24;
        Init_thread_footer(&__TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      }
    }
    pTaskConfig.cButtons = 1;
    v17 = (const TASKDIALOG_BUTTON *)&`ItemsUnavailableDialog::DoDisplayDialogSync'::`61'::buttons;
  }
  pTaskConfig.pButtons = v17;
  v18 = TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL);
  v7 = v18;
  if ( v18 < 0 )
  {
    v8 = (unsigned int)v18;
    v9 = 682LL;
    goto LABEL_13;
  }
  if ( !v21[0] || pnButton != 1 )
    v16 = 0;
  *a2 = v16;
LABEL_38:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
  return v5;
}
