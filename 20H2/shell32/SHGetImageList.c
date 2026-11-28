/*
 * XREFs of SHGetImageList @ 0x180035CA0
 * Callers:
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     sub_18002BAB4 @ 0x18002BAB4 (sub_18002BAB4.c)
 *     sub_1800C69A0 @ 0x1800C69A0 (sub_1800C69A0.c)
 *     sub_1800E27A4 @ 0x1800E27A4 (sub_1800E27A4.c)
 *     sub_1800F8550 @ 0x1800F8550 (sub_1800F8550.c)
 *     sub_1801056F8 @ 0x1801056F8 (sub_1801056F8.c)
 *     sub_180219FEC @ 0x180219FEC (sub_180219FEC.c)
 *     sub_1802775BC @ 0x1802775BC (sub_1802775BC.c)
 *     sub_180299600 @ 0x180299600 (sub_180299600.c)
 *     sub_180299DD0 @ 0x180299DD0 (sub_180299DD0.c)
 *     sub_18029AF38 @ 0x18029AF38 (sub_18029AF38.c)
 *     sub_18041E3F4 @ 0x18041E3F4 (sub_18041E3F4.c)
 *     sub_180452230 @ 0x180452230 (sub_180452230.c)
 *     sub_18050C56C @ 0x18050C56C (sub_18050C56C.c)
 *     sub_18051F714 @ 0x18051F714 (sub_18051F714.c)
 *     sub_1805424E0 @ 0x1805424E0 (sub_1805424E0.c)
 * Callees:
 *     sub_180035F10 @ 0x180035F10 (sub_180035F10.c)
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     SHELL32_660 @ 0x1800CCE10 (SHELL32_660.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64 *, _QWORD, const IID *, __int64 *); // rax
  HRESULT v11; // ebx
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int); // rsi
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // edi
  __int64 v23; // rbx
  _RTL_CRITICAL_SECTION *v24; // rax
  __int64 v26; // rax
  _DWORD *v27; // rbx
  __int64 v28; // [rsp+40h] [rbp-78h] BYREF
  __int64 v29; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v30[6]; // [rsp+50h] [rbp-68h] BYREF

  *ppvObj = 0LL;
  v5 = iImageList;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v27 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v27 )
    {
      SHELL32_660(1LL);
      if ( !(unsigned int)sub_180035F10() )
        return -2147024882;
    }
  }
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
  EnterCriticalSection(v7);
  if ( (_DWORD)v5 == -1 )
  {
    *ppvObj = 0LL;
    v10 = (__int64 (__fastcall *)(__int64 *, _QWORD, const IID *, __int64 *))qword_1806D5A28;
    if ( qword_1806D5A28 == -1 )
    {
      sub_18008B168(&qword_1806D5A28, "ImageList_CoCreateInstance");
      v10 = (__int64 (__fastcall *)(__int64 *, _QWORD, const IID *, __int64 *))qword_1806D5A28;
    }
    if ( v10 )
      v11 = v10(&qword_1805F3BC0, 0LL, &stru_1805F3BD0, &v28);
    else
      v11 = -2147467259;
    if ( v11 >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)v28 + 328LL);
      v13 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      v16 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15, v14) + 52);
      v19 = Global_WindowsStorage_Untyped_rgshil(v18, v17);
      v11 = v12(v28, *(unsigned int *)(v19 + 48), v16, v13, 0, 32);
      if ( v11 >= 0 )
      {
        v11 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v28)(v28, &unk_1805F3BB0, &v29);
        if ( v11 >= 0 )
        {
          v22 = 0;
          v23 = 0LL;
          do
          {
            ++v22;
            v21 = *(_QWORD *)(v23 * 8 + Global_WindowsStorage_Untyped_rgshil(v21, v20));
            v30[v23++] = v21;
          }
          while ( v22 < 6 );
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v29 + 24LL))(v29, 6LL, v30);
          if ( v11 >= 0 )
            v11 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v29)(v29, riid, ppvObj);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
  }
  else if ( (unsigned int)v5 > 5 )
  {
    v11 = -2147024809;
  }
  else
  {
    _mm_lfence();
    v26 = Global_WindowsStorage_Untyped_rgshil(v9, v8);
    v11 = (***(__int64 (__fastcall ****)(_QWORD, const IID *const, void **))(v26 + 8 * v5))(
            *(_QWORD *)(v26 + 8 * v5),
            riid,
            ppvObj);
  }
  v24 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9);
  LeaveCriticalSection(v24);
  return v11;
}
