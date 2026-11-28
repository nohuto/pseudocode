/*
 * XREFs of sub_1C0003760 @ 0x1C0003760
 * Callers:
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 *     sub_1C00682D0 @ 0x1C00682D0 (sub_1C00682D0.c)
 * Callees:
 *     sub_1C00036CC @ 0x1C00036CC (sub_1C00036CC.c)
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     sub_1C000447C @ 0x1C000447C (sub_1C000447C.c)
 *     sub_1C0009BEC @ 0x1C0009BEC (sub_1C0009BEC.c)
 *     sub_1C000A13C @ 0x1C000A13C (sub_1C000A13C.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001AE78 @ 0x1C001AE78 (sub_1C001AE78.c)
 *     sub_1C0025A6C @ 0x1C0025A6C (sub_1C0025A6C.c)
 */

__int64 __fastcall sub_1C0003760(__int64 a1, char a2)
{
  int v4; // edi
  __int64 result; // rax
  __int64 v6; // rbx
  int v7; // eax
  int v8; // edx
  unsigned int v9; // r9d
  __int64 v10; // rdx

  sub_1C0003840(a1);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1432) + 16LL))(a1, a1 + 224);
  if ( v4 < 0 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      v8 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
      LOBYTE(v8) = 2;
      sub_1C000447C(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        v8,
        6,
        10,
        (__int64)&unk_1C002C658,
        *(_BYTE *)(a1 + 32) & 0x1F,
        (*(_DWORD *)(a1 + 32) >> 5) & 7,
        v4);
    }
  }
  else
  {
    result = sub_1C000A13C(a1, a1 + 1080);
    v4 = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && (*(_QWORD *)(a1 + 1424) & 0x400000000LL) != 0 )
      sub_1C001AE78(a1);
  }
  if ( a2 )
    sub_1C00036CC(a1);
  else
    sub_1C0009BEC(a1);
  v6 = *(_QWORD *)(a1 + 200);
  if ( v6 )
  {
    v7 = *(unsigned __int16 *)(v6 + 1746);
    if ( (_WORD)v7 )
    {
      if ( *(_BYTE *)(v6 + 1748) )
      {
        sub_1C000A2E0(*(_QWORD *)(v6 + 8), v6 + 1760, (unsigned int)(v7 + 8), 4LL);
        v9 = (HIWORD(*(_DWORD *)(v6 + 1756)) & 0x7FF) + 1;
        if ( ((*(_DWORD *)(v6 + 1756) >> 9) & 3) == 1 )
        {
          v10 = *(_QWORD *)(v6 + 1768);
          if ( v9 > 0x40 )
            v9 = 64;
          if ( v10 )
            sub_1C000A2E0(*(_QWORD *)(v6 + 8), v10, (unsigned int)*(unsigned __int16 *)(v6 + 1746) + 12, 2 * v9);
        }
        else if ( ((*(_DWORD *)(v6 + 1756) >> 9) & 3) == 2 )
        {
          sub_1C0025A6C(v6, v9);
        }
      }
    }
  }
  return (unsigned int)v4;
}
