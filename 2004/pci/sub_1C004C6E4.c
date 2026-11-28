/*
 * XREFs of sub_1C004C6E4 @ 0x1C004C6E4
 * Callers:
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 * Callees:
 *     sub_1C000C540 @ 0x1C000C540 (sub_1C000C540.c)
 *     sub_1C000C6D0 @ 0x1C000C6D0 (sub_1C000C6D0.c)
 *     sub_1C0015C14 @ 0x1C0015C14 (sub_1C0015C14.c)
 *     sub_1C004AB90 @ 0x1C004AB90 (sub_1C004AB90.c)
 *     sub_1C004C84C @ 0x1C004C84C (sub_1C004C84C.c)
 *     sub_1C004CDEC @ 0x1C004CDEC (sub_1C004CDEC.c)
 *     sub_1C004CFB4 @ 0x1C004CFB4 (sub_1C004CFB4.c)
 *     sub_1C005E048 @ 0x1C005E048 (sub_1C005E048.c)
 *     sub_1C005E644 @ 0x1C005E644 (sub_1C005E644.c)
 *     sub_1C005E790 @ 0x1C005E790 (sub_1C005E790.c)
 *     sub_1C005EB50 @ 0x1C005EB50 (sub_1C005EB50.c)
 *     sub_1C005EC1C @ 0x1C005EC1C (sub_1C005EC1C.c)
 *     sub_1C005ED58 @ 0x1C005ED58 (sub_1C005ED58.c)
 *     sub_1C005FD34 @ 0x1C005FD34 (sub_1C005FD34.c)
 *     sub_1C0064834 @ 0x1C0064834 (sub_1C0064834.c)
 */

__int64 __fastcall sub_1C004C6E4(__int64 a1)
{
  __int64 v2; // rbp
  struct _KEVENT *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 result; // rax
  __int16 v8; // ax
  __int64 i; // rdx
  struct _KEVENT *v10; // r15
  struct _KEVENT *v11; // rcx
  _LIST_ENTRY *j; // rsi
  unsigned int *Blink; // rcx
  int v14; // edx

  sub_1C000C540(a1);
  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 && (*(_DWORD *)(v2 + 916) & 2) != 0 )
  {
    KeEnterCriticalRegion();
    v3 = (struct _KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (unsigned __int8)(*(_BYTE *)(i + 48) - 1) <= 1u )
        *(_WORD *)(i + 1086) |= 4u;
    }
  }
  else
  {
    if ( (dword_1C0034400 & 0x100) != 0 )
      goto LABEL_8;
    KeEnterCriticalRegion();
    v3 = (struct _KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v4 = *(_QWORD *)(a1 + 152);
    v5 = v4;
    if ( v4 )
    {
      while ( 1 )
      {
        if ( (unsigned __int8)(*(_BYTE *)(v5 + 48) - 1) <= 1u )
        {
          v8 = *(_WORD *)(v5 + 1086);
          if ( (v8 & 8) != 0 && (v8 & 0x10) == 0 )
            break;
        }
        v5 = *(_QWORD *)(v5 + 152);
        if ( !v5 )
          goto LABEL_7;
      }
      do
      {
        if ( (unsigned __int8)(*(_BYTE *)(v4 + 48) - 1) <= 1u && v4 != v5 )
          *(_WORD *)(v4 + 1086) |= 4u;
        v4 = *(_QWORD *)(v4 + 152);
      }
      while ( v4 );
    }
  }
LABEL_7:
  KeSetEvent(v3, 0, 0);
  KeLeaveCriticalRegion();
LABEL_8:
  if ( (*(_DWORD *)(a1 + 728) & 0x80000LL) != 0 )
  {
    if ( *(_QWORD *)(a1 + 144) )
      sub_1C005FD34();
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFF7FFFFuLL);
  }
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 928) )
    {
      sub_1C004CFB4();
      v6 = *(_QWORD *)(v2 + 928);
      if ( (dword_1C0034400 & 0x40) == 0 && ((*(_DWORD *)v6 - 4) & 0xFFFFFFFD) == 0 )
      {
        v10 = **(struct _KEVENT ***)(v6 + 8);
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&v10[7], Executive, 0, 0, 0LL);
        v11 = v10 + 7;
        if ( v10[6].Header.WaitListHead.Flink )
        {
          KeSetEvent(v11, 0, 0);
          KeLeaveCriticalRegion();
          if ( (*(_DWORD *)(*(_QWORD *)(v6 + 8) + 920LL) & 0x100) != 0 )
            goto LABEL_42;
          if ( (int)sub_1C005E048(v6, v6 + 1696) >= 0 )
            sub_1C005ED58(v6 + 1696);
          if ( (unsigned __int8)sub_1C005E644(v6) )
          {
LABEL_42:
            *(_DWORD *)(v6 + 1796) |= 0x20002u;
            *(_WORD *)(v6 + 1792) = 257;
          }
          else
          {
            KeEnterCriticalRegion();
            KeWaitForSingleObject(&v10[7], Executive, 0, 0, 0LL);
            for ( j = v10[6].Header.WaitListHead.Flink; j; j = j[9].Blink )
            {
              Blink = (unsigned int *)j[12].Blink;
              if ( Blink )
              {
                if ( *Blink <= 7 )
                {
                  v14 = 163;
                  if ( _bittest(&v14, *Blink) )
                    sub_1C005E790(Blink, v6 + 1792, v6 + 1793, v6 + 1796);
                }
              }
            }
            KeSetEvent(v10 + 7, 0, 0);
            KeLeaveCriticalRegion();
            sub_1C005EB50(v6, v6 + 1792, v6 + 1793);
            sub_1C005EC1C(v6);
          }
          sub_1C0015C14(v6);
        }
        else
        {
          KeSetEvent(v11, 0, 0);
          KeLeaveCriticalRegion();
        }
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    sub_1C0064834(a1 + 1008);
  else
    sub_1C004CDEC(a1);
  sub_1C004AB90((struct _KEVENT *)a1);
  result = sub_1C004C84C(a1);
  if ( v2 )
    return sub_1C000C6D0((unsigned int *)v2);
  return result;
}
