/*
 * XREFs of ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180053CAC
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180055E00 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     SHDefExtractIconW @ 0x180056930 (SHDefExtractIconW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateGangedSysImageList(const struct _GUID *a1, void **a2)
{
  __int64 (__fastcall *v3)(GUID *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)); // rax
  int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 (__fastcall **v10)(__int64, GUID *, __int64 *); // rbx
  _DWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // edi
  __int64 v15; // rbx
  __int64 (__fastcall ***v17)(__int64, GUID *, __int64 *); // [rsp+40h] [rbp-68h] BYREF
  __int64 v18; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v19[6]; // [rsp+50h] [rbp-58h] BYREF

  *a2 = 0LL;
  v3 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))qword_180678950;
  if ( qword_180678950 == -1 )
  {
    GetProcFromComCtl32(&qword_180678950, "ImageList_CoCreateInstance");
    v3 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))qword_180678950;
  }
  if ( v3 )
    v5 = v3(&CLSID_GangImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v17);
  else
    v5 = -2147467259;
  if ( v5 >= 0 )
  {
    v6 = Global_WindowsStorage_Untyped_rgshil(a1, a2);
    v9 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
    v10 = *v17;
    v11 = (_DWORD *)Global_WindowsStorage_ccIcon();
    v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), _QWORD, _QWORD, _QWORD, _DWORD, int))v10[41])(
           v17,
           *(unsigned int *)(v9 + 48),
           *(unsigned int *)(v6 + 52),
           *v11 | 0x20001u,
           0,
           32);
    if ( v5 >= 0 )
    {
      v5 = (**v17)((__int64)v17, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v18);
      if ( v5 >= 0 )
      {
        v14 = 0;
        v15 = 0LL;
        do
        {
          ++v14;
          v13 = *(_QWORD *)(v15 * 8 + Global_WindowsStorage_Untyped_rgshil(v13, v12));
          v19[v15++] = v13;
        }
        while ( v14 < 6 );
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v18 + 24LL))(v18, 6LL, v19);
        if ( v5 >= 0 )
          v5 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v18)(v18, a1, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v17)[2])(v17);
  }
  return (unsigned int)v5;
}
