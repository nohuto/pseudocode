/*
 * XREFs of sub_1C0052C20 @ 0x1C0052C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000447C @ 0x1C000447C (sub_1C000447C.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0052C20(__int64 a1, int a2, _DWORD *a3)
{
  __int64 (__fastcall *v3)(_QWORD); // rax
  __int64 result; // rax
  __int64 v8; // r10
  __int64 v9; // rcx
  unsigned __int16 v10; // r9
  char v11; // al
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+38h] [rbp-10h]

  v3 = *(__int64 (__fastcall **)(_QWORD))(a1 + 1328);
  if ( !v3 || (result = v3(*(_QWORD *)(a1 + 1296)), (int)result < 0) )
  {
    if ( a2 != 1 )
      return 3221225474LL;
    if ( !*(_QWORD *)(a1 + 192) || dword_1C0034704 )
    {
      v8 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v8 + 144) )
      {
        if ( *(_DWORD *)(v8 + 288) == 3
          && ((*(_DWORD *)(*(_QWORD *)(v8 + 136) + 72LL) & 4) != 0 || (dword_1C0034400 & 0x80u) != 0)
          || *(int *)(v8 + 396) > 1 )
        {
          if ( *(_BYTE *)(a1 + 41) == 6 && *(_BYTE *)(a1 + 42) == 4 && *(_DWORD *)(a1 + 1148) != 3 )
          {
            if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 || !*((_WORD *)off_1C0034008 + 36) )
              goto LABEL_10;
            v10 = 43;
          }
          else if ( (*(_QWORD *)(a1 + 1424) & 0x400000000000LL) != 0 )
          {
            if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 || !*((_WORD *)off_1C0034008 + 36) )
              goto LABEL_10;
            v10 = 44;
          }
          else
          {
            v11 = *(_BYTE *)(a1 + 1112);
            if ( v11 < 0 && *(int *)(v8 + 396) > 1 )
            {
              *a3 = 5;
              return 0LL;
            }
            if ( (v11 & 0x40) != 0 )
            {
              *a3 = 4;
              return 0LL;
            }
            if ( (v11 & 0x20) != 0 )
            {
              *a3 = 3;
              return 0LL;
            }
            if ( (v11 & 0x10) != 0 )
            {
              *a3 = 2;
              return 0LL;
            }
            if ( (v11 & 8) != 0 )
            {
              *a3 = 1;
              return 0LL;
            }
            if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 || !*((_WORD *)off_1C0034008 + 36) )
            {
LABEL_10:
              *a3 = 0;
              return 0LL;
            }
            v10 = 45;
          }
        }
        else
        {
          if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 || !*((_WORD *)off_1C0034008 + 36) )
            goto LABEL_10;
          v10 = 42;
        }
        v13 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
        v12 = *(_DWORD *)(a1 + 32) & 0x1F;
      }
      else
      {
        if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 || !*((_WORD *)off_1C0034008 + 36) )
          goto LABEL_10;
        v10 = 41;
        v13 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
        v12 = *(_DWORD *)(a1 + 32) & 0x1F;
      }
      v9 = *(_QWORD *)(v8 + 864);
    }
    else
    {
      if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 || !*((_WORD *)off_1C0034008 + 36) )
        goto LABEL_10;
      v10 = 40;
      v13 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL);
      v12 = *(_DWORD *)(a1 + 32) & 0x1F;
    }
    sub_1C000447C(v9, 5u, 6u, v10, (__int64)&unk_1C0029B28, *(_DWORD *)(a1 + 28), v12, v13);
    goto LABEL_10;
  }
  return result;
}
