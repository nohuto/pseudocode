/*
 * XREFs of ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x180418F34
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023E150 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1801EB9E4 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1801EBDFC (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1801EFB08 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1801F05A8 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180234BCC (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z @ 0x180418D00 (--0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x180418DA4 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 *     ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x1804193E8 (-Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x180419948 (-_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 *     TaskDialogIndirect @ 0x180530528 (TaskDialogIndirect.c)
 */

__int64 __fastcall CscTransitionItemsOffline(HWND a1, struct IShellItemArray *a2, int *a3)
{
  struct IShellItemArray *v3; // r13
  unsigned int v4; // edi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int Instance; // ebx
  const unsigned __int16 **v8; // r14
  __int64 v9; // rsi
  CCscWorkOfflineTaskDialog *v10; // rax
  CCscWorkOfflineTaskDialog *v11; // rdi
  LPVOID *v12; // rdi
  volatile signed __int32 *v14; // [rsp+20h] [rbp-59h] BYREF
  struct IShellItemArray *v15; // [rsp+28h] [rbp-51h]
  HWND v16; // [rsp+30h] [rbp-49h]
  unsigned int v17; // [rsp+38h] [rbp-41h] BYREF
  struct IShellItem *v18; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v19[4]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+68h] [rbp-11h]
  _QWORD v21[3]; // [rsp+70h] [rbp-9h] BYREF
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]

  v3 = a2;
  v15 = a2;
  v4 = 0;
  v16 = a1;
  *a3 = 0;
  lpVtbl = a2->lpVtbl;
  v17 = 0;
  Instance = -2147467259;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(a2, &v17) >= 0 && v17 )
  {
    v23 = -1;
    v21[0] = &CCscUiComTaskContext::`vftable';
    v21[1] = 0LL;
    v21[2] = 0LL;
    v22 = 2;
    v8 = (const unsigned __int16 **)CoTaskMemAlloc(8LL * v17);
    if ( v8 )
    {
      v9 = 0LL;
      Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v21, (__int64 *)&v14);
      if ( Instance >= 0 )
      {
        if ( v17 )
        {
          do
          {
            if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v3->lpVtbl->GetItemAt)(
                   v3,
                   v4,
                   &v18) >= 0 )
            {
              Instance = ConvertItemToUNCPath(v18, (char **)&v8[v9]);
              if ( Instance >= 0 )
              {
                v19[1] = 0LL;
                v19[0] = &CTransitionCscScopeOfflineTask::`vftable';
                v19[2] = v8[v9];
                v20 = 0LL;
                v19[3] = v16;
                Instance = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v14, (__int64)v19);
                if ( Instance >= 0 )
                  *a3 |= v20;
                v9 = (unsigned int)(v9 + 1);
              }
              v3 = v15;
            }
            ++v4;
          }
          while ( v4 < v17 );
        }
        CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v14);
        CComTaskThread<CCscUiComTaskContext>::Release(v14);
        if ( *a3 )
        {
          v10 = (CCscWorkOfflineTaskDialog *)DirectUI::HAllocAndZero((DirectUI *)0x1C0);
          if ( v10 )
            v11 = CCscWorkOfflineTaskDialog::CCscWorkOfflineTaskDialog(v10, v16);
          else
            v11 = 0LL;
          if ( v11 )
          {
            Instance = CCscWorkOfflineTaskDialog::Init(v11, v8, v9);
            if ( Instance >= 0 )
            {
              Instance = CCscWorkOfflineTaskDialog::_Initialize(v11);
              if ( Instance >= 0 )
                Instance = TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)v11 + 24), 0LL, 0LL, 0LL);
              CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(v11);
              operator delete(v11);
            }
          }
          else
          {
            Instance = -2147024882;
          }
        }
        if ( (_DWORD)v9 )
        {
          v12 = (LPVOID *)v8;
          do
          {
            CoTaskMemFree(*v12++);
            --v9;
          }
          while ( v9 );
        }
      }
      CoTaskMemFree(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)Instance;
}
