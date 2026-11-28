/*
 * XREFs of NtfsPrepareFcbForRemoval @ 0x1C0016270
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015CF0 (NtfsTeardownFromLcb.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsRemoveScb @ 0x1C01379A0 (NtfsRemoveScb.c)
 */

bool __fastcall NtfsPrepareFcbForRemoval(int a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // rcx
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  _QWORD *v13; // rax

  v3 = (_QWORD *)(a2 + 64);
LABEL_2:
  v7 = 0LL;
  while ( (_QWORD *)*v3 != v3 )
  {
    if ( a3 )
    {
      v7 = a3;
    }
    else
    {
      if ( v7 )
        v8 = (_QWORD *)v7[19];
      else
        v8 = (_QWORD *)*v3;
      v7 = v8 - 19;
      if ( v8 == v3 )
        v7 = 0LL;
      if ( !v7 )
        return 0;
    }
    if ( *((_DWORD *)v7 + 60) == 32 && (v7[62] & 0x40) == 0 && *v3 != *(_QWORD *)(a2 + 72) )
    {
      v10 = v7 + 19;
      v11 = (_QWORD *)*v10;
      if ( (_QWORD *)*v10 == v3 )
        return 0;
      if ( (_QWORD *)v11[1] != v10
        || (v12 = (_QWORD *)v10[1], (_QWORD *)*v12 != v10)
        || (*v12 = v11, v11[1] = v12, v13 = (_QWORD *)v3[1], (_QWORD *)*v13 != v3) )
      {
        __fastfail(3u);
      }
      *v10 = v3;
      a3 = 0LL;
      v10[1] = v13;
      *v13 = v10;
      v3[1] = v10;
      goto LABEL_2;
    }
    if ( (unsigned __int8)NtfsRemoveScb(a1, (int)v7) )
    {
      a3 = 0LL;
      goto LABEL_2;
    }
    if ( a3 )
      return 0;
  }
  return !*(_DWORD *)(a2 + 24);
}
