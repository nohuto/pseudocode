/*
 * XREFs of sub_1400273F0 @ 0x1400273F0
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140027654 @ 0x140027654 (sub_140027654.c)
 *     sub_140028188 @ 0x140028188 (sub_140028188.c)
 *     sub_14002891C @ 0x14002891C (sub_14002891C.c)
 *     sub_140028950 @ 0x140028950 (sub_140028950.c)
 *     sub_140033C34 @ 0x140033C34 (sub_140033C34.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_1400273F0(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rdx

  v2 = sub_140033C34(0x128uLL);
  if ( v2 )
    v3 = sub_140028950(v2);
  else
    v3 = 0LL;
  *a1 = v3;
  if ( !v3 )
  {
    v4 = 14;
    v10 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_41;
    }
    v11 = 11LL;
    goto LABEL_24;
  }
  v4 = _guard_dispatch_icall_fptr();
  if ( !v4 )
  {
    v5 = sub_140033C34(0x68uLL);
    if ( v5 )
      v6 = sub_14002891C(v5);
    else
      v6 = 0LL;
    a1[1] = v6;
    if ( v6 )
    {
      v4 = _guard_dispatch_icall_fptr();
      if ( v4 )
      {
        v8 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v9 = 14LL;
          goto LABEL_17;
        }
        goto LABEL_41;
      }
      v7 = sub_140033C34(0x158uLL);
      if ( v7 )
        v7 = sub_140028188(v7);
      a1[2] = v7;
      if ( v7 )
      {
        v4 = sub_140027654(v7, *a1);
        if ( v4 )
        {
          v8 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v9 = 16LL;
LABEL_17:
            sub_140055C28(v8[2], v9, &unk_14008B430, v4);
            goto LABEL_41;
          }
        }
        goto LABEL_41;
      }
      v4 = 14;
      v10 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_41;
      }
      v11 = 15LL;
    }
    else
    {
      v4 = 14;
      v10 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_41;
      }
      v11 = 13LL;
    }
LABEL_24:
    sub_140055C04(v10[2], v11, &unk_14008B430);
    goto LABEL_41;
  }
  v8 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v9 = 12LL;
    goto LABEL_17;
  }
LABEL_41:
  if ( v4 )
  {
    if ( a1[1] )
    {
      _guard_dispatch_icall_fptr();
      a1[1] = 0LL;
    }
    if ( a1[2] )
    {
      _guard_dispatch_icall_fptr();
      a1[2] = 0LL;
    }
    if ( *a1 )
    {
      _guard_dispatch_icall_fptr();
      *a1 = 0LL;
    }
  }
  return v4;
}
