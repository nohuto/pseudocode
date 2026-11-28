/*
 * XREFs of sub_1C002F15C @ 0x1C002F15C
 * Callers:
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 * Callees:
 *     sub_1C0009030 @ 0x1C0009030 (sub_1C0009030.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000EAD0 @ 0x1C000EAD0 (sub_1C000EAD0.c)
 *     sub_1C000EBD8 @ 0x1C000EBD8 (sub_1C000EBD8.c)
 *     sub_1C000ED20 @ 0x1C000ED20 (sub_1C000ED20.c)
 *     sub_1C000F190 @ 0x1C000F190 (sub_1C000F190.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C001A22C @ 0x1C001A22C (sub_1C001A22C.c)
 *     sub_1C002FA50 @ 0x1C002FA50 (sub_1C002FA50.c)
 *     sub_1C002FB94 @ 0x1C002FB94 (sub_1C002FB94.c)
 *     sub_1C0031C04 @ 0x1C0031C04 (sub_1C0031C04.c)
 *     sub_1C0032180 @ 0x1C0032180 (sub_1C0032180.c)
 */

__int64 __fastcall sub_1C002F15C(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  int v5; // eax
  int v6; // edx
  int v7; // ebx
  __int64 v8; // rax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax

  v2 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 2, 32, (__int64)&unk_1C001F528);
  }
  v4 = a1 + 32;
  v5 = sub_1C002FB94(*(PDEVICE_OBJECT *)(a1 + 8));
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v6) = 2;
      sub_1C000A390(*(_QWORD *)(v4 + 600), v6, 2, 33, (__int64)&unk_1C001F528, *(_QWORD *)v4, v5);
    }
  }
  else
  {
    v8 = *(_QWORD *)(v2 + 184);
    *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
    *(_OWORD *)(v8 - 56) = *(_OWORD *)(v8 + 16);
    *(_OWORD *)(v8 - 40) = *(_OWORD *)(v8 + 32);
    *(_QWORD *)(v8 - 24) = *(_QWORD *)(v8 + 48);
    *(_BYTE *)(v8 - 69) = 0;
    v7 = sub_1C002FA50(*(_QWORD *)v4, v2);
    if ( v7 < 0
      || (*(_DWORD *)(v4 + 1680) &= ~0x800u,
          KeClearEvent((PRKEVENT)(v4 + 1744)),
          sub_1C000ED20(v4, 2007),
          sub_1C000EBD8((PVOID)(v4 + 1744), "Start Device", (_QWORD *)v4),
          v7 = *(_DWORD *)(v4 + 1768),
          *(_DWORD *)(v4 + 1768) = 0,
          v7 < 0) )
    {
LABEL_15:
      v13 = *(_DWORD *)(v4 + 120);
      if ( v13 > 0x10 )
      {
        if ( v13 > 0x1A )
        {
          v27 = v13 - 27;
          if ( !v27 )
          {
            v18 = 1073807376LL;
            goto LABEL_63;
          }
          v28 = v27 - 5;
          if ( !v28 )
          {
            v18 = 1073807377LL;
            goto LABEL_63;
          }
          v29 = v28 - 1;
          if ( !v29 )
          {
            v18 = 1073807378LL;
            goto LABEL_63;
          }
          v30 = v29 - 1;
          if ( !v30 )
          {
            v18 = 1073807379LL;
            goto LABEL_63;
          }
          if ( v30 == 30 )
          {
            v18 = 1073807380LL;
            goto LABEL_63;
          }
        }
        else
        {
          if ( v13 == 26 )
          {
            v18 = 1073807375LL;
            goto LABEL_63;
          }
          v23 = v13 - 18;
          if ( !v23 )
          {
            v18 = 1073807370LL;
            goto LABEL_63;
          }
          v24 = v23 - 1;
          if ( !v24 )
          {
            v18 = 1073807371LL;
            goto LABEL_63;
          }
          v25 = v24 - 1;
          if ( !v25 )
          {
            v18 = 1073807372LL;
            goto LABEL_63;
          }
          v26 = v25 - 1;
          if ( !v26 )
          {
            v18 = 1073807373LL;
            goto LABEL_63;
          }
          if ( v26 == 1 )
          {
            v18 = 1073807374LL;
            goto LABEL_63;
          }
        }
        goto LABEL_57;
      }
      if ( v13 != 16 )
      {
        if ( v13 > 6 )
        {
          v19 = v13 - 7;
          if ( !v19 )
          {
            v18 = 1073807365LL;
            goto LABEL_63;
          }
          v20 = v19 - 1;
          if ( !v20 )
          {
            v18 = 1073807366LL;
            goto LABEL_63;
          }
          v21 = v20 - 1;
          if ( !v21 )
          {
            v18 = 1073807367LL;
            goto LABEL_63;
          }
          v22 = v21 - 1;
          if ( !v22 )
          {
            v18 = 1073807368LL;
            goto LABEL_63;
          }
          if ( v22 == 1 )
          {
            v18 = 1073807369LL;
            goto LABEL_63;
          }
          goto LABEL_57;
        }
        if ( v13 == 6 )
        {
          v18 = 1073807364LL;
          goto LABEL_63;
        }
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( !v16 )
            {
              v18 = 1073807361LL;
              goto LABEL_63;
            }
            v17 = v16 - 1;
            if ( !v17 )
            {
              v18 = 1073807362LL;
              goto LABEL_63;
            }
            if ( v17 == 1 )
            {
              v18 = 1073807363LL;
LABEL_63:
              sub_1C0032180(v4, v18);
              sub_1C001A22C();
              sub_1C0031C04(v4);
              goto LABEL_64;
            }
LABEL_57:
            v18 = 0LL;
            goto LABEL_63;
          }
        }
      }
      v18 = 1073807360LL;
      goto LABEL_63;
    }
    v7 = sub_1C0009030(v4, v9, v10, v11);
  }
  if ( v7 < 0 )
    goto LABEL_15;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v6) = 5;
    sub_1C000F190(*(_QWORD *)(v4 + 600), v6, 2, 34, (__int64)&unk_1C001F528, *(_QWORD *)v4, *(_DWORD *)(v4 + 96));
  }
  sub_1C000EAD0(v4, 0);
LABEL_64:
  if ( v7 < 0 )
  {
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return (unsigned int)v7;
    LOBYTE(v12) = 2;
    sub_1C000A390(*(_QWORD *)(v4 + 600), v12, 2, 35, (__int64)&unk_1C001F528, *(_QWORD *)v4, v7);
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v12) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v12, 2, 36, (__int64)&unk_1C001F528);
  }
  return (unsigned int)v7;
}
