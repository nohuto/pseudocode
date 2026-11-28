/*
 * XREFs of sub_1C000A470 @ 0x1C000A470
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0009430 @ 0x1C0009430 (sub_1C0009430.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000AA54 @ 0x1C000AA54 (sub_1C000AA54.c)
 *     sub_1C000ADDC @ 0x1C000ADDC (sub_1C000ADDC.c)
 *     sub_1C000AE40 @ 0x1C000AE40 (sub_1C000AE40.c)
 *     sub_1C000AEB0 @ 0x1C000AEB0 (sub_1C000AEB0.c)
 *     sub_1C000AF14 @ 0x1C000AF14 (sub_1C000AF14.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C000C3A0 @ 0x1C000C3A0 (sub_1C000C3A0.c)
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0015870 @ 0x1C0015870 (sub_1C0015870.c)
 *     sub_1C0015AA0 @ 0x1C0015AA0 (sub_1C0015AA0.c)
 *     sub_1C0015BE8 @ 0x1C0015BE8 (sub_1C0015BE8.c)
 *     sub_1C00163D0 @ 0x1C00163D0 (sub_1C00163D0.c)
 */

__int64 __fastcall sub_1C000A470(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // r8d
  unsigned __int64 v6; // rdx
  __int64 v7; // r15
  bool v9; // al
  int v10; // ebp
  unsigned __int8 *v11; // r14
  unsigned __int8 v12; // r12
  __int64 v13; // rax
  __int64 v14; // rdi
  int v15; // esi
  __int64 v16; // r13
  __int64 v17; // rax
  int v18; // r9d
  char *v19; // rdi
  char *v20; // rdi
  signed __int32 v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  int v24; // [rsp+20h] [rbp-78h]
  __int64 v25; // [rsp+50h] [rbp-48h]
  bool v27; // [rsp+B0h] [rbp+18h]
  char v28; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 5, 21, (__int64)&unk_1C001E1E0);
  if ( *(_BYTE *)(a3 + 1928) )
    sub_1C00163D0("User configured debug break on interrupt read completion.");
  v5 = *(_DWORD *)(a3 + 160);
  v6 = 0LL;
  if ( !v5 )
    goto LABEL_9;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a3 + 168) + 224LL * (unsigned int)v6;
    if ( *(_QWORD *)(v7 + 8) == v4 )
      break;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= v5 )
      goto LABEL_9;
  }
  if ( v7 )
  {
    *(_QWORD *)(a3 + 1904) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(a3 + 1912) = *(_DWORD *)(v4 + 48);
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 4), 3, 1) != 1;
    v27 = v9;
    if ( *(int *)(v4 + 48) >= 0 )
    {
      v10 = *(_DWORD *)(v4 + 56);
      v11 = *(unsigned __int8 **)(v4 + 112);
      if ( v10 > 0 )
      {
        do
        {
          if ( **(_BYTE **)(a3 + 104) )
          {
            v12 = *v11++;
            --v10;
          }
          else
          {
            v12 = 0;
          }
          v13 = sub_1C000AF14(a3, v12);
          v14 = v13;
          if ( !v13 )
            break;
          v15 = *(unsigned __int16 *)(v13 + 2) - 1;
          if ( !v12 )
            v15 = *(unsigned __int16 *)(v13 + 2);
          if ( v15 <= 0 )
          {
            if ( v15 <= v10 )
              break;
LABEL_56:
            if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
              sub_1C000A390(*(_QWORD *)(a3 + 616), 5, 5, 26, (__int64)&unk_1C001E1E0, *(_QWORD *)a3, v15);
            break;
          }
          if ( v15 > v10 )
            goto LABEL_56;
          v16 = sub_1C000AEB0(a3, *(unsigned __int8 *)(v13 + 1));
          v17 = sub_1C000AE40(a3, *(unsigned __int8 *)(v14 + 1));
          v25 = v17;
          if ( !v16 || !v17 )
          {
            if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
              sub_1C000C1A0(*(_QWORD *)(a3 + 616), 5, 5, 25, (__int64)&unk_1C001E1E0, *(_QWORD *)a3);
            break;
          }
          v6 = *(_QWORD *)(a3 + 216);
          if ( !v6
            || (PVOID)v6 == MmBadPointer
            || (v19 = *(char **)(v6 + 8LL * *(unsigned int *)(v16 + 4))) == 0LL
            || v19 == MmBadPointer )
          {
            if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
              sub_1C000C1A0(*(_QWORD *)(a3 + 616), 5, 5, 24, (__int64)&unk_1C001E1E0, *(_QWORD *)a3);
          }
          else
          {
            v20 = v19 + 32;
            if ( v20 && v20 != MmBadPointer )
            {
              v21 = _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 512), 0, 0);
              LODWORD(v6) = *((_DWORD *)v20 + 1);
              if ( (_DWORD)v6 == 3 || v21 == 1 )
              {
                **(_BYTE **)(v16 + 288) = v12;
                sub_1C0010180(*(_QWORD *)(v16 + 288) + 1LL, v11, v15);
                sub_1C000ADDC(v22, v16, *(_QWORD *)(v16 + 288), *(unsigned __int16 *)(v25 + 20));
                sub_1C000AA54(a3, v16, *(_QWORD *)(v16 + 288), *(unsigned __int16 *)(v25 + 20), v20[257]);
              }
              else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
              {
                sub_1C0015AA0(
                  *(_QWORD *)(a3 + 616),
                  v6,
                  (_DWORD)MmBadPointer,
                  v18,
                  v24,
                  *(_QWORD *)(*((_QWORD *)v20 + 8) + 32LL),
                  *((_DWORD *)v20 + 2),
                  *((_QWORD *)v20 + 6),
                  v6,
                  v21);
              }
            }
          }
          v10 -= v15;
          v11 += v15;
        }
        while ( v10 > 0 );
        v4 = a2;
        v9 = v27;
      }
      *(_QWORD *)(v7 + 216) = -10000000LL;
    }
    if ( v9 )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
          sub_1C0015BE8(*(_QWORD *)(a3 + 616), 5, 5, 27, (__int64)&unk_1C001E1E0, *(_QWORD *)a3, v4);
        KeSetEvent((PRKEVENT)(v7 + 56), 0, 0);
      }
      else
      {
        v23 = *(_DWORD *)(v4 + 48);
        if ( v23 < 0 )
        {
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          {
            LOBYTE(v6) = 2;
            sub_1C000C3A0(*(_QWORD *)(a3 + 616), v6, 5, 29, (__int64)&unk_1C001E1E0, *(_QWORD *)a3, v4, v23);
          }
          KeSetTimer((PKTIMER)(v7 + 88), *(LARGE_INTEGER *)(v7 + 216), (PKDPC)(v7 + 152));
        }
        else
        {
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
            sub_1C0015BE8(*(_QWORD *)(a3 + 616), 5, 5, 28, (__int64)&unk_1C001E1E0, *(_QWORD *)a3, v4);
          sub_1C0009430(a3, v7, &v28);
        }
      }
    }
  }
  else
  {
LABEL_9:
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v6) = 2;
      sub_1C000C1A0(*(_QWORD *)(a3 + 616), v6, 5, 22, (__int64)&unk_1C001E1E0, *(_QWORD *)a3);
    }
    sub_1C0015870(a3, v6);
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 5, 30, (__int64)&unk_1C001E1E0);
  return 3221225494LL;
}
