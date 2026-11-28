/*
 * XREFs of sub_180481980 @ 0x180481980
 * Callers:
 *     sub_180340F70 @ 0x180340F70 (sub_180340F70.c)
 *     sub_180342CD0 @ 0x180342CD0 (sub_180342CD0.c)
 *     sub_1803454A0 @ 0x1803454A0 (sub_1803454A0.c)
 *     sub_1803460E0 @ 0x1803460E0 (sub_1803460E0.c)
 * Callees:
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_789 @ 0x1802A5750 (SHELL32_789.c)
 *     sub_18036A358 @ 0x18036A358 (sub_18036A358.c)
 *     sub_1804818BC @ 0x1804818BC (sub_1804818BC.c)
 *     sub_180482514 @ 0x180482514 (sub_180482514.c)
 *     sub_180482AA0 @ 0x180482AA0 (sub_180482AA0.c)
 */

__int64 __fastcall sub_180481980(__int64 a1, __int64 a2, ITEMIDLIST *a3, __int64 a4, __int64 *riid, void **a6)
{
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // edi
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rax
  IShellFolder *v20; // rcx
  int v21; // eax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rdi
  char v26; // al
  int v27; // ecx
  IShellFolder *v28; // rbx
  char v29; // al
  int v30; // ecx
  int v33[2]; // [rsp+40h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-31h] BYREF
  LPVOID v35[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v36; // [rsp+60h] [rbp-19h] BYREF

  *a6 = 0LL;
  if ( !(unsigned int)sub_18001B7D8(a3)
    || !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 168LL))(a1, a2) )
  {
    if ( a2 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, __int64, __int64 *, void **))(*(_QWORD *)a2 + 40LL))(
                             a2,
                             a3,
                             a4,
                             riid,
                             a6);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, __int64, __int64 *, void **))(*(_QWORD *)a1 + 136LL))(
                             a1,
                             a3,
                             a4,
                             riid,
                             a6);
  }
  v10 = *riid - 12;
  if ( *riid == 12 )
    v10 = riid[1] - 0x46000000000000C0LL;
  if ( !v10 )
    return (unsigned int)-2147467259;
  v11 = *riid - 0x43D9F12751016709LL;
  if ( *riid == 0x43D9F12751016709LL )
    v11 = riid[1] + 0x49C327449F92BB5ALL;
  if ( !v11 )
    return (unsigned int)-2147467259;
  v12 = *riid - 0x4810D6F97D903FCALL;
  if ( *riid == 0x4810D6F97D903FCALL )
    v12 = riid[1] - 0x47E277016C943283LL;
  if ( !v12 )
    goto LABEL_52;
  v13 = *riid - 0x4CB7C9513C5A1C94LL;
  if ( *riid == 0x4CB7C9513C5A1C94LL )
    v13 = riid[1] + 0x6C31F30C6CC49245LL;
  if ( !v13 )
    goto LABEL_52;
  v14 = *riid - 0x4009DF36388EED6ALL;
  if ( *riid == 0x4009DF36388EED6ALL )
    v14 = riid[1] - 0x5DCC09339D60EAB5LL;
  if ( !v14 )
  {
LABEL_52:
    if ( a2 )
    {
      v16 = SHGetKnownFolderItem_0(&stru_1805FEB98, KF_FLAG_NO_ALIAS, 0LL, &stru_1805F46A0, &pv);
      if ( v16 < 0 )
        return (unsigned int)v16;
      v16 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, const IID *, LPVOID *))(*(_QWORD *)pv + 24LL))(
              pv,
              0LL,
              &unk_1805F4668,
              &stru_1805F47A8,
              v35);
      if ( v16 >= 0 )
      {
        v16 = SHELL32_789((__int64)v35[0], a3, riid, a6);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v35[0] + 16LL))(v35[0]);
      }
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, const IID *, LPVOID *, LPVOID *))(*(_QWORD *)a1 + 96LL))(
              a1,
              a3,
              &stru_1805F47A8,
              &pv,
              v35);
      if ( v16 < 0 )
        return (unsigned int)v16;
      v16 = SHELL32_789((__int64)pv, (const ITEMIDLIST *)v35[0], riid, a6);
      CoTaskMemFree(v35[0]);
    }
    v20 = (IShellFolder *)pv;
    goto LABEL_57;
  }
  v15 = *riid - 0x4E192D6F77F295D5LL;
  if ( *riid == 0x4E192D6F77F295D5LL )
    v15 = riid[1] + 0x4AE58DC1D0CD5148LL;
  if ( !v15 )
  {
    v16 = -2147467263;
    if ( (unsigned int)sub_180482AA0(a4) != 3 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, const IID *, int *))(*(_QWORD *)a1 + 88LL))(a1, &stru_1805F47A8, v33);
      if ( v16 >= 0 )
      {
        v18 = sub_1804818BC(v17, *(IShellFolder **)v33, a3, riid, a6);
LABEL_29:
        v20 = *(IShellFolder **)v33;
        v16 = v18;
LABEL_57:
        ((void (__fastcall *)(IShellFolder *))v20->lpVtbl->Release)(v20);
        return (unsigned int)v16;
      }
    }
    return (unsigned int)v16;
  }
  v19 = *riid - 0x48889F6BC6FD5997LL;
  if ( *riid == 0x48889F6BC6FD5997LL )
    v19 = riid[1] - 0x3FDE8C0EE8940387LL;
  if ( v19 )
  {
    v36.m128i_i32[0] = 16;
    *(__int64 *)((char *)v36.m128i_i64 + 4) = 0LL;
    v36.m128i_i32[3] = 0;
    if ( a4 )
    {
      (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)a4 + 56LL))(a4, &v36);
      *(__m128i *)v35 = v36;
      v21 = _mm_cvtsi128_si32(_mm_srli_si128(v36, 4));
      if ( v36.m128i_i32[1] == 2 )
        v21 = 0;
      HIDWORD(v35[0]) = v21;
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a4 + 48LL))(a4, v35);
    }
    if ( a2 )
      v22 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, __int64, __int64 *, void **))(*(_QWORD *)a2 + 40LL))(
              a2,
              a3,
              a4,
              riid,
              a6);
    else
      v22 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, __int64, __int64 *, void **))(*(_QWORD *)a1 + 136LL))(
              a1,
              a3,
              a4,
              riid,
              a6);
    v16 = v22;
    if ( v22 < 0 )
      goto LABEL_48;
    v23 = 0x44468CF2886D8EEBLL - *riid;
    if ( *riid == 0x44468CF2886D8EEBLL )
      v23 = 0x99CFBD1DBACD028DuLL - riid[1];
    if ( v23 )
    {
      v24 = 0x414857E8BC110B6DLL - *riid;
      if ( *riid == 0x414857E8BC110B6DLL )
        v24 = 0xA5F3B25A0191C6A9uLL - riid[1];
      if ( v24 )
        goto LABEL_48;
    }
    v25 = *a6;
    *(_QWORD *)v33 = *a6;
    *a6 = 0LL;
    if ( a2 )
    {
      v26 = sub_18036A358(a4);
      v16 = sub_180482514(v27, a2, (int)a3, (int)v25, v26, (IID *)riid, a6);
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, const IID *, LPVOID *, LPVOID *))(*(_QWORD *)a1 + 96LL))(
              a1,
              a3,
              &stru_1805F47A8,
              v35,
              &pv);
      if ( v16 >= 0 )
      {
        v29 = sub_18036A358(a4);
        v28 = *(IShellFolder **)v33;
        v16 = sub_180482514(v30, (int)v35[0], (int)pv, v33[0], v29, (IID *)riid, a6);
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v35[0] + 16LL))(v35[0]);
        goto LABEL_47;
      }
    }
    v28 = *(IShellFolder **)v33;
LABEL_47:
    ((void (__fastcall *)(IShellFolder *))v28->lpVtbl->Release)(v28);
LABEL_48:
    if ( a4 )
      (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)a4 + 48LL))(a4, &v36);
    return (unsigned int)v16;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, const IID *, int *))(*(_QWORD *)a1 + 88LL))(a1, &stru_1805F47A8, v33);
  if ( v16 >= 0 )
  {
    v18 = SHELL32_789(*(__int64 *)v33, a3, riid, a6);
    goto LABEL_29;
  }
  return (unsigned int)v16;
}
