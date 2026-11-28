/*
 * XREFs of sub_180550140 @ 0x180550140
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18054E4AC @ 0x18054E4AC (sub_18054E4AC.c)
 */

__int64 __fastcall sub_180550140(__int64 a1, void *a2, int *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  unsigned int v6; // ebx
  int v10; // esi
  __int16 v11; // dx
  char v12; // al
  char v13; // cl
  int v14; // ecx
  unsigned int v16; // [rsp+20h] [rbp-58h] BYREF
  int v17; // [rsp+24h] [rbp-54h]
  int v18; // [rsp+28h] [rbp-50h]
  int v19; // [rsp+2Ch] [rbp-4Ch]

  v6 = 1;
  *a4 = 4;
  v10 = 40;
  *a5 = 0;
  *a6 = -1;
  if ( (unsigned __int64)a2 < 0x10000 )
  {
    if ( (unsigned __int64)a2 < 2 )
    {
      *a5 = 4;
    }
    else
    {
      if ( a2 != (void *)2 )
        goto LABEL_17;
      v10 = 41;
    }
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  v16 = 7;
  if ( (int)sub_18054E4AC(a1, a2, &v16) >= 0 )
  {
    v11 = v18;
    v12 = v17;
    v13 = ~(16 * v18);
    *a5 = v18;
    v14 = v13 & 0x20 | 8;
    v10 = v14 | 1;
    if ( (v12 & 1) == 0 )
      v10 = v14;
    if ( (v11 & 1) != 0 )
      *a6 = v19;
    if ( (v11 & 0x400) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 416) + 336LL) & 0x200000) == 0 )
    {
      *a4 |= 8u;
      *(_DWORD *)(a1 + 496) |= 1u;
    }
    if ( (v11 & 0x80u) != 0 )
      *a4 |= 8u;
    goto LABEL_16;
  }
LABEL_17:
  *a3 = v10;
  return v6;
}
