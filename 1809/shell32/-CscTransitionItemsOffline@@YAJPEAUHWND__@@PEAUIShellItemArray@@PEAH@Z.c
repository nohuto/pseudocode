/*
 * XREFs of ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18041B178
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180238D60 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1801E8770 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1801E8B88 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1801EC924 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1801ED6C4 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18022FC88 (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z @ 0x18041AFC0 (--0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x18041B064 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 *     ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x18041B638 (-Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x18041BBB8 (-_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 *     TaskDialogIndirect @ 0x18052E98C (TaskDialogIndirect.c)
 */

__int64 __fastcall CscTransitionItemsOffline(HWND a1, struct IShellItemArray *a2, int *a3)
{
  unsigned int v4; // edi
  HWND v5; // r13
  int Instance; // ebx
  const unsigned __int16 **v7; // r14
  __int64 v8; // rsi
  const unsigned __int16 *v9; // rax
  CCscWorkOfflineTaskDialog *v10; // rax
  CCscWorkOfflineTaskDialog *v11; // rdi
  LPVOID *v12; // rdi
  volatile signed __int32 *v14; // [rsp+20h] [rbp-59h] BYREF
  HWND v15; // [rsp+28h] [rbp-51h]
  struct IShellItemArray *v16; // [rsp+30h] [rbp-49h]
  unsigned int v17; // [rsp+38h] [rbp-41h] BYREF
  struct IShellItem *v18; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v19[4]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+68h] [rbp-11h]
  _QWORD v21[3]; // [rsp+70h] [rbp-9h] BYREF
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]

  v16 = a2;
  v15 = a1;
  v4 = 0;
  v5 = a1;
  v17 = 0;
  *a3 = 0;
  Instance = -2147467259;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v17) >= 0 && v17 )
  {
    v23 = -1;
    v21[0] = &CCscUiComTaskContext::`vftable';
    v21[1] = 0LL;
    v21[2] = 0LL;
    v22 = 2;
    v7 = (const unsigned __int16 **)CoTaskMemAlloc(8LL * v17);
    if ( v7 )
    {
      v8 = 0LL;
      Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v21, (__int64 *)&v14);
      if ( Instance >= 0 )
      {
        if ( v17 )
        {
          do
          {
            if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v16->lpVtbl->GetItemAt)(
                   v16,
                   v4,
                   &v18) >= 0 )
            {
              Instance = ConvertItemToUNCPath(v18, (char **)&v7[v8]);
              if ( Instance < 0 )
              {
                v5 = v15;
              }
              else
              {
                v19[1] = 0LL;
                v19[0] = &CTransitionCscScopeOfflineTask::`vftable';
                v9 = v7[v8];
                v5 = v15;
                v20 = 0LL;
                v19[3] = v15;
                v19[2] = v9;
                Instance = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v14, (__int64)v19);
                if ( Instance >= 0 )
                  *a3 |= v20;
                v8 = (unsigned int)(v8 + 1);
              }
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
            v11 = CCscWorkOfflineTaskDialog::CCscWorkOfflineTaskDialog(v10, v5);
          else
            v11 = 0LL;
          if ( v11 )
          {
            Instance = CCscWorkOfflineTaskDialog::Init(v11, v7, v8);
            if ( Instance >= 0 )
            {
              Instance = CCscWorkOfflineTaskDialog::_Initialize(v11);
              if ( Instance >= 0 )
                Instance = TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)v11 + 24), 0LL, 0LL, 0LL);
              CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(v11);
              CZeroInitNew::operator delete(v11);
            }
          }
          else
          {
            Instance = -2147024882;
          }
        }
        if ( (_DWORD)v8 )
        {
          v12 = (LPVOID *)v7;
          do
          {
            CoTaskMemFree(*v12++);
            --v8;
          }
          while ( v8 );
        }
      }
      CoTaskMemFree(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)Instance;
}
