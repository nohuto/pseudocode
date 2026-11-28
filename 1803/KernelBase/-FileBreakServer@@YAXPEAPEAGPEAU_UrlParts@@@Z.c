/*
 * XREFs of ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000D8B0
 * Callers:
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18000E68C (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 * Callees:
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x18000D984 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18000E5D4 (-IsDrive@@YAHPEBG@Z.c)
 *     lstrlenW @ 0x18000FF50 (lstrlenW.c)
 */

void __fastcall FileBreakServer(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  const unsigned __int16 **v4; // rcx
  unsigned int v5; // ebx
  unsigned __int16 *v6; // r9
  const wchar_t *v7; // r10
  int v8; // edx
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  const unsigned __int16 *v12; // rbx
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax

  v5 = CountSlashes(a1);
  if ( !v5 && !(unsigned int)IsDrive(*v4) )
    goto LABEL_7;
  *(_DWORD *)a2 |= 0x100u;
  switch ( v5 )
  {
    case 0u:
      goto LABEL_7;
    case 2u:
      goto LABEL_29;
    case 4u:
      *(_DWORD *)a2 |= 0x10000000u;
LABEL_29:
      if ( (unsigned int)IsDrive(*a1 + 1) )
      {
        **a1 = 0;
        *((_QWORD *)a2 + 3) = (*a1)++;
        *(_DWORD *)a2 |= 0x10000000u;
        goto LABEL_7;
      }
      goto LABEL_21;
  }
  if ( v5 <= 4 || v5 > 6 )
  {
    **a1 = 0;
    *((_QWORD *)a2 + 3) = (*a1)++;
    goto LABEL_7;
  }
LABEL_21:
  *((_QWORD *)a2 + 3) = ++*a1;
  v12 = *a1;
  if ( !**a1 )
    goto LABEL_31;
  v13 = **a1;
  do
  {
    v14 = v13;
    if ( v13 == 47 )
      break;
    if ( v13 == 92 )
      break;
    v14 = v12[1];
    ++v12;
    v13 = v14;
  }
  while ( v14 );
  if ( v14 )
  {
    *v12 = 0;
    v15 = (unsigned __int16 *)(v12 + 1);
  }
  else
  {
LABEL_31:
    v15 = (unsigned __int16 *)&v12[lstrlenW(v12)];
  }
  *a1 = v15;
LABEL_7:
  v6 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
  if ( v6 )
  {
    v7 = L"localhost";
    do
    {
      v8 = *v6++;
      ++v7;
      v9 = v8 + 32;
      if ( (unsigned int)(v8 - 65) > 0x19 )
        v9 = v8;
      v10 = *(v7 - 1);
      v11 = v10 + 32;
      if ( (unsigned int)(v10 - 65) > 0x19 )
        v11 = *(v7 - 1);
    }
    while ( v9 && v9 == v11 );
    if ( v9 == v11 )
      *((_QWORD *)a2 + 3) = 0LL;
  }
}
