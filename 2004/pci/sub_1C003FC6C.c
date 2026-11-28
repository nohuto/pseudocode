/*
 * XREFs of sub_1C003FC6C @ 0x1C003FC6C
 * Callers:
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 * Callees:
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C00248BC @ 0x1C00248BC (sub_1C00248BC.c)
 *     sub_1C003EDCC @ 0x1C003EDCC (sub_1C003EDCC.c)
 */

void __fastcall sub_1C003FC6C(__int64 a1)
{
  unsigned int v1; // edx
  _DWORD *v3; // rdi
  int v4; // eax
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  void (__fastcall *v9)(_QWORD, __int64); // rax
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1;
  v10 = 0LL;
  if ( v1 < 2 )
    goto LABEL_38;
  switch ( v1 )
  {
    case 4u:
LABEL_3:
      if ( v1 == 4
        || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 928LL) + 1468LL) )
      {
        v3 = (_DWORD *)(a1 + 1780);
        if ( (int)sub_1C003EDCC(*(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 8) + 128LL), (_DWORD *)(a1 + 1780)) >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 52) & 0x800) == 0 && off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
            sub_1C0005F00(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 864LL),
              3u,
              4u,
              0xAu,
              (__int64)&unk_1C002C9D0,
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 0x1F,
              (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >> 5);
          goto LABEL_8;
        }
      }
      else
      {
        v3 = (_DWORD *)(a1 + 1780);
      }
      if ( *(_DWORD *)a1 == 4 || (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
        v4 = 0;
      else
        v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 928LL) + 1468LL);
      *v3 = v4;
LABEL_8:
      if ( *v3 )
        *(_WORD *)(a1 + 46) |= 0x400u;
      return;
    case 5u:
      goto LABEL_38;
    case 6u:
      goto LABEL_3;
    case 7u:
LABEL_38:
      if ( *(_WORD *)(a1 + 1780) )
      {
        sub_1C00248BC(a1, (unsigned __int8 *)&v10, 0);
        sub_1C00248BC(a1, (unsigned __int8 *)&v10, 1);
        if ( !*(_DWORD *)(a1 + 1788) )
        {
          v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 928LL) + 1468LL);
          if ( v5 )
          {
            *(_DWORD *)(a1 + 1788) = v5;
            *(_WORD *)(a1 + 46) |= 0x400u;
          }
        }
        v6 = *(_QWORD *)(a1 + 8);
        v7 = *(_QWORD *)(v6 + 144);
        if ( (*(_DWORD *)(v7 + 728) & 0x20000000) != 0 || (*(_QWORD *)(v6 + 1400) & 0x8000000000LL) != 0 )
        {
          v8 = *(_QWORD *)(*(_QWORD *)(v7 + 144) + 928LL);
          v9 = *(void (__fastcall **)(_QWORD, __int64))(v8 + 64);
          if ( v9 )
          {
            if ( *(_DWORD *)(v8 + 1468) )
            {
              LOBYTE(v7) = 1;
              v9(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 952LL), v7);
            }
          }
        }
      }
      break;
    default:
      if ( (v1 == 9 || v1 == 10) && *(_WORD *)(a1 + 1780) )
      {
        sub_1C00248BC(a1, (unsigned __int8 *)&v10, 0);
        sub_1C00248BC(a1, (unsigned __int8 *)&v10, 1);
      }
      break;
  }
}
