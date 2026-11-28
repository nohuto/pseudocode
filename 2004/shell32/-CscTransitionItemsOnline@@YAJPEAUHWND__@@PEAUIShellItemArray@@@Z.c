/*
 * XREFs of ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18043BDA4
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180265740 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x18020E774 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x18020EC04 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180212B78 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x18021368C (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18025B614 (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z @ 0x18043BA5C (--_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z.c)
 *     ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z @ 0x18043C138 (-Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?_InitOptionsConfigInfo@CCscWorkOnlineErrorTaskDialog@@AEAAXXZ @ 0x18043C518 (-_InitOptionsConfigInfo@CCscWorkOnlineErrorTaskDialog@@AEAAXXZ.c)
 *     TaskDialogIndirect @ 0x18055A9DC (TaskDialogIndirect.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CscTransitionItemsOnline(HWND a1, struct IShellItemArray *a2)
{
  struct IShellItemArray *v2; // r13
  int Instance; // edi
  unsigned int v4; // ebx
  const unsigned __int16 **v5; // r14
  int *v6; // rax
  int *v7; // r15
  __int64 v8; // rsi
  const unsigned __int16 *v9; // rax
  unsigned int v10; // ecx
  int *v11; // rax
  char *v12; // rbx
  LPVOID *v13; // rbx
  volatile signed __int32 *v15; // [rsp+20h] [rbp-39h] BYREF
  struct IShellItemArray *v16; // [rsp+28h] [rbp-31h]
  HWND v17; // [rsp+30h] [rbp-29h]
  unsigned int v18; // [rsp+38h] [rbp-21h] BYREF
  struct IShellItem *v19; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v20[3]; // [rsp+48h] [rbp-11h] BYREF
  int v21; // [rsp+60h] [rbp+7h]
  int v22; // [rsp+64h] [rbp+Bh]
  void **v23; // [rsp+68h] [rbp+Fh] BYREF
  int v24; // [rsp+70h] [rbp+17h]
  int v25; // [rsp+74h] [rbp+1Bh]
  const unsigned __int16 *v26; // [rsp+78h] [rbp+1Fh]
  HWND v27; // [rsp+80h] [rbp+27h]

  v2 = a2;
  v16 = a2;
  v17 = a1;
  Instance = -2147467259;
  v4 = 0;
  v18 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v18) >= 0 )
  {
    if ( v18 )
    {
      v20[1] = 0LL;
      v20[2] = 0LL;
      v21 = 2;
      v22 = -1;
      v20[0] = &CCscUiComTaskContext::`vftable';
      Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v20, (__int64 *)&v15);
      if ( Instance >= 0 )
      {
        v5 = (const unsigned __int16 **)CoTaskMemAlloc(8LL * v18);
        v6 = (int *)CoTaskMemAlloc(4LL * v18);
        v7 = v6;
        if ( v5 && v6 )
        {
          v8 = 0LL;
          if ( v18 )
          {
            do
            {
              if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v2->lpVtbl->GetItemAt)(
                     v2,
                     v4,
                     &v19) >= 0 )
              {
                Instance = ConvertItemToUNCPath(v19, (char **)&v5[v8]);
                if ( Instance >= 0 )
                {
                  v9 = v5[v8];
                  v24 = 0;
                  v25 = 0;
                  v23 = &CTransitionCscScopeOnlineTask::`vftable';
                  v26 = v9;
                  v27 = v17;
                  Instance = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v15, (__int64)&v23);
                  v7[v8] = Instance;
                  v8 = (unsigned int)(v8 + 1);
                }
                v2 = v16;
              }
              ++v4;
            }
            while ( v4 < v18 );
          }
          v10 = 0;
          if ( (_DWORD)v8 )
          {
            v11 = v7;
            while ( *v11 >= 0 )
            {
              ++v10;
              ++v11;
              if ( v10 >= (unsigned int)v8 )
                goto LABEL_26;
            }
            v12 = (char *)operator new(0xC0uLL);
            v19 = (struct IShellItem *)v12;
            if ( v12 )
            {
              *(_QWORD *)v12 = v17;
              *((_QWORD *)v12 + 1) = 0LL;
              *((_QWORD *)v12 + 22) = 0LL;
              *((_DWORD *)v12 + 46) = 0;
            }
            else
            {
              v12 = 0LL;
            }
            if ( v12 )
            {
              Instance = CCscWorkOnlineErrorTaskDialog::Init((CCscWorkOnlineErrorTaskDialog *)v12, v5, v8);
              if ( Instance >= 0 )
              {
                if ( *((_DWORD *)v12 + 46) )
                  CCscWorkOnlineErrorTaskDialog::_InitOptionsConfigInfo((CCscWorkOnlineErrorTaskDialog *)v12);
                Instance = TaskDialogIndirect((const TASKDIALOGCONFIG *)(v12 + 16), 0LL, 0LL, 0LL);
                CCscWorkOnlineErrorTaskDialog::`scalar deleting destructor'((CCscWorkOnlineErrorTaskDialog *)v12);
              }
            }
            else
            {
              Instance = -2147024882;
            }
          }
LABEL_26:
          CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v15);
          CComTaskThread<CCscUiComTaskContext>::Release(v15);
          if ( (_DWORD)v8 )
          {
            v13 = (LPVOID *)v5;
            do
            {
              CoTaskMemFree(*v13++);
              --v8;
            }
            while ( v8 );
          }
          CoTaskMemFree(v5);
          CoTaskMemFree(v7);
        }
        else
        {
          CoTaskMemFree(v5);
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)Instance;
}
