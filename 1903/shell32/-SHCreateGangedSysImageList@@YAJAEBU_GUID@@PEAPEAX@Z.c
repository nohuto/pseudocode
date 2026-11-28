/*
 * XREFs of ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18007D268
 * Callers:
 *     SHDefExtractIconW @ 0x18005B100 (SHDefExtractIconW.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18005F514 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ImageList_CoCreateInstance @ 0x18007D670 (ImageList_CoCreateInstance.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateGangedSysImageList(const struct _GUID *a1, void **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  HRESULT v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbx
  _DWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // edi
  __int64 v16; // rbx
  void *ppv; // [rsp+40h] [rbp-68h] BYREF
  __int64 v19; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v20[6]; // [rsp+50h] [rbp-58h] BYREF

  *a2 = 0LL;
  v6 = ImageList_CoCreateInstance(&CLSID_GangImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v6 >= 0 )
  {
    v7 = Global_WindowsStorage_Untyped_rgshil(v5, v4);
    v10 = Global_WindowsStorage_Untyped_rgshil(v9, v8);
    v11 = *(_QWORD *)ppv;
    v12 = (_DWORD *)Global_WindowsStorage_ccIcon();
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _DWORD, int))(v11 + 328))(
           ppv,
           *(unsigned int *)(v10 + 48),
           *(unsigned int *)(v7 + 52),
           *v12 | 0x20001u,
           0,
           32);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
             &v19);
      if ( v6 >= 0 )
      {
        v15 = 0;
        v16 = 0LL;
        do
        {
          ++v15;
          v14 = *(_QWORD *)(v16 * 8 + Global_WindowsStorage_Untyped_rgshil(v14, v13));
          v20[v16++] = v14;
        }
        while ( v15 < 6 );
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v19 + 24LL))(v19, 6LL, v20);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v19)(v19, a1, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
