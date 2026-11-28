/*
 * XREFs of sub_180559338 @ 0x180559338
 * Callers:
 *     sub_180559060 @ 0x180559060 (sub_180559060.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18039A094 @ 0x18039A094 (sub_18039A094.c)
 *     sub_180559178 @ 0x180559178 (sub_180559178.c)
 */

__int64 __fastcall sub_180559338(__int64 a1, __int64 a2)
{
  HRESULT Instance_0; // eax
  unsigned int v4; // ebx
  char v5; // si
  __int64 *v6; // rbx
  __int64 v7; // rbp
  char v8; // al
  __int64 ppv; // [rsp+50h] [rbp+8h] BYREF
  void *v11; // [rsp+60h] [rbp+18h] BYREF

  ppv = a1;
  Instance_0 = SHCoCreateInstance_0(0LL, &stru_1805F55C0, 0LL, &stru_1805F5510, (void **)&ppv);
  v4 = Instance_0;
  if ( Instance_0 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x17u, (__int64)&unk_180650360, Instance_0);
  }
  else
  {
    v5 = 0;
    v6 = (__int64 *)&off_1805DDDE0;
    v7 = 2LL;
    do
    {
      if ( SHGetKnownFolderItem_0((const KNOWNFOLDERID *const)*v6, KF_FLAG_INIT, 0LL, &stru_1805F46A0, &v11) < 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
          sub_18039A094(*((_QWORD *)off_1806D3008 + 2), 0x16u, (__int64)&unk_180650360, *v6);
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, void *))(*(_QWORD *)ppv + 40LL))(ppv, v11) < 0 )
        {
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
            sub_18039A094(*((_QWORD *)off_1806D3008 + 2), 0x15u, (__int64)&unk_180650360, *v6);
        }
        else
        {
          v5 = 1;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      ++v6;
      --v7;
    }
    while ( v7 );
    v8 = sub_180559178(ppv);
    if ( v5 || v8 )
      v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))ppv)(ppv, &stru_1805F5500, a2);
    else
      v4 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
