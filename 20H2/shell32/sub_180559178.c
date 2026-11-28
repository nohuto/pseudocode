/*
 * XREFs of sub_180559178 @ 0x180559178
 * Callers:
 *     sub_180559338 @ 0x180559338 (sub_180559338.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 */

char __fastcall sub_180559178(__int64 a1)
{
  char v2; // di
  HRESULT v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0;
  v3 = SHGetKnownFolderItem_0(&stru_1805FEB88, KF_FLAG_DEFAULT, 0LL, &stru_1805F46A0, &ppv);
  if ( v3 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x14u, (__int64)&unk_180650360, v3);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_18064EFF0,
           &stru_18060E398,
           &v11);
    if ( v4 < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x13u, (__int64)&unk_180650360, v4);
    }
    else
    {
      while ( 1 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, char *))(*(_QWORD *)v11 + 24LL))(
               v11,
               1LL,
               &v10,
               &v9);
        if ( v5 )
          break;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, v10);
        if ( v6 < 0 )
        {
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
            sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x11u, (__int64)&unk_180650360, v6);
        }
        else
        {
          v2 = 1;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( v5 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x12u, (__int64)&unk_180650360, v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
