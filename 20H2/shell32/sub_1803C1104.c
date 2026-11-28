/*
 * XREFs of sub_1803C1104 @ 0x1803C1104
 * Callers:
 *     sub_1803BFFA0 @ 0x1803BFFA0 (sub_1803BFFA0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C0250 @ 0x1803C0250 (sub_1803C0250.c)
 */

__int64 __fastcall sub_1803C1104(__int64 a1, __int64 a2)
{
  int *v4; // rax
  HRESULT v5; // ebx
  int v6; // ecx
  void *v8; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *v9; // [rsp+38h] [rbp-28h] BYREF
  void *v10; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v4 = *(int **)(a1 + 16);
    v5 = 0;
    if ( v4 )
      v6 = *v4;
    else
      v6 = 0;
    if ( !v6 )
      SetTimer(*(HWND *)(a1 + 24), 1uLL, 0xEA60u, 0LL);
  }
  else
  {
    v5 = -2147467259;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( v5 >= 0
    && (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32))(*(_QWORD *)(a2 + 32), &unk_18063A088, &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
    v5 = SHBindToFolderIDListParentEx(0LL, *(LPCITEMIDLIST *)(a2 + 8), 0LL, &stru_1805F47A8, (void **)&punk, 0LL);
    if ( v5 >= 0 )
    {
      v5 = SHGetItemFromObject(punk, &stru_1805F46A0, &v10);
      if ( v5 >= 0 )
      {
        v5 = sub_1803C0250(a1, (IUnknown *)v10, 0);
        if ( v5 >= 0 )
        {
          v5 = STORAGE_SHGetDesktopFolderWorker(&v9);
          if ( v5 >= 0 )
          {
            v5 = SHGetItemFromObject(v9, &stru_1805F46A0, &v8);
            if ( v5 >= 0 )
            {
              v5 = sub_1803C0250(a1, (IUnknown *)v8, 1);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
            }
            ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v5;
}
