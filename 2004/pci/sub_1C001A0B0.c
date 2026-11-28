/*
 * XREFs of sub_1C001A0B0 @ 0x1C001A0B0
 * Callers:
 *     CallbackRoutine @ 0x1C001C060 (CallbackRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

void __fastcall sub_1C001A0B0(__int64 a1)
{
  unsigned __int16 *v1; // rbx
  int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rax
  int v5; // eax
  int v6; // eax

  if ( *(_DWORD *)a1 == 1734755152 )
  {
    v1 = *(unsigned __int16 **)(a1 + 32);
    if ( v1 )
    {
      v2 = *(_DWORD *)(a1 + 8);
      v3 = *(_QWORD *)(a1 + 16);
      while ( v2 )
      {
        if ( *(_DWORD *)(v3 + 1148) != 3 || *(_DWORD *)(v3 + 1096) != 4 )
        {
LABEL_12:
          v6 = 0;
          goto LABEL_13;
        }
        v4 = *(_QWORD *)(v3 + 144);
        if ( *(_QWORD *)(v4 + 144) )
        {
          if ( (*(_DWORD *)(v4 + 728) & 0x100LL) == 0 )
            goto LABEL_11;
          v5 = 0;
        }
        else
        {
          v5 = (*(_DWORD *)(v3 + 1400) >> 29) & 1;
        }
        if ( !v5 )
          goto LABEL_12;
LABEL_11:
        v6 = 1;
LABEL_13:
        if ( v6 )
          sub_1C000FAC0((__m128 *)(v1 + 2), 0xFFu, v1[1]);
        else
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int16 *, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(v3 + 136) + 32LL)
                                                                                             + 32LL))(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 136) + 32LL) + 8LL),
            *(unsigned int *)(v3 + 28),
            *(unsigned int *)(v3 + 32),
            v1 + 2,
            *v1,
            v1[1]);
        v1 = (unsigned __int16 *)((char *)v1 + v1[1] + 4);
        --v2;
      }
    }
  }
}
