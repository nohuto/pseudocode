/*
 * XREFs of sub_1C0003E94 @ 0x1C0003E94
 * Callers:
 *     sub_1C00036CC @ 0x1C00036CC (sub_1C00036CC.c)
 *     sub_1C0009BEC @ 0x1C0009BEC (sub_1C0009BEC.c)
 * Callees:
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0003E94(int *a1)
{
  __int64 v1; // r10
  char v3; // di
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // ecx
  __int64 v8; // rdx
  _WORD *v9; // rdx
  __int16 v10; // ax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int16 v14; // cx
  __int16 v15; // ax
  __int16 v16; // cx
  int v17; // ecx
  __int64 v18; // rcx
  void (__fastcall *v19)(_QWORD, _QWORD); // rax
  __int64 v20; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *(_DWORD *)(v1 + 8) != 1 && *(_DWORD *)(v1 + 4) != 1 )
    return;
  if ( (a1[10] & 0xFu) < 2 || (v4 = a1[444]) == 0 )
  {
    v5 = *a1;
    v6 = 4LL;
    if ( (!v5 || (v7 = v5 - 1) == 0 || v7 == 4) && !*(_DWORD *)(v1 + 32) )
    {
      v8 = *((_QWORD *)a1 + 4);
      if ( *(_QWORD *)(v8 + 56) )
      {
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
        {
          LOBYTE(v8) = 5;
          sub_1C0005F00(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 864LL), v8, 4, 14, (__int64)&unk_1C002C9D0, 0, 0);
          v8 = *((_QWORD *)a1 + 4);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(v8 + 56))(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 952LL), 0LL, v6);
        if ( (a1[10] & 0xFu) >= 2 )
        {
          v9 = (_WORD *)a1 + 23;
          v10 = *((_WORD *)a1 + 23);
          if ( (v10 & 0x6000) != 0 )
          {
            v20 = *((_QWORD *)a1 + 1);
            *v9 = v10 & 0x9FFF;
            sub_1C000A2E0(v20, v9, (unsigned int)*(unsigned __int8 *)(v20 + 60) + 40, 2LL);
          }
        }
      }
    }
    return;
  }
  v11 = *a1;
  if ( !v11 )
    goto LABEL_30;
  v12 = v11 - 1;
  if ( !v12 )
    goto LABEL_30;
  v13 = v12 - 3;
  if ( !v13 )
  {
LABEL_20:
    v14 = *((_WORD *)a1 + 23);
    v15 = v14 | 0x6000;
    v16 = v14 & 0x9FFF;
    if ( v4 == 3 )
      v16 = v15;
    *((_WORD *)a1 + 23) = v16;
    goto LABEL_23;
  }
  v17 = v13 - 1;
  if ( !v17 )
  {
LABEL_30:
    if ( !*(_DWORD *)(v1 + 32) )
    {
      *((_WORD *)a1 + 23) ^= (*((_WORD *)a1 + 23) ^ ((_WORD)v4 << 13)) & 0x6000;
      if ( v4 != 3 )
        v3 = 1;
    }
    goto LABEL_23;
  }
  if ( v17 == 1 )
    goto LABEL_20;
LABEL_23:
  sub_1C000A2E0(v1, (char *)a1 + 46, (unsigned int)*(unsigned __int8 *)(v1 + 60) + 40, 2LL);
  if ( v3 )
  {
    v18 = *((_QWORD *)a1 + 4);
    v19 = *(void (__fastcall **)(_QWORD, _QWORD))(v18 + 56);
    if ( v19 )
      v19(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 952LL), (unsigned int)a1[444]);
  }
}
