/*
 * XREFs of ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180026270
 * Callers:
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x1800257DC (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 * Callees:
 *     lstrlenW @ 0x180024C40 (lstrlenW.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180025504 (-IsDrive@@YAHPEBG@Z.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x1800263A0 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?IsSeparator@@YAHPEBG@Z @ 0x180071A10 (-IsSeparator@@YAHPEBG@Z.c)
 */

void __fastcall FileBreakServer(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  wint_t **v4; // rcx
  unsigned int v5; // esi
  unsigned __int16 *v6; // r9
  const wchar_t *v7; // r10
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  const unsigned __int16 *v12; // rsi
  unsigned __int16 *v13; // rax

  v5 = CountSlashes(a1);
  if ( !v5 && !(unsigned int)IsDrive(*v4) )
    goto LABEL_7;
  *(_DWORD *)a2 |= 0x100u;
  switch ( v5 )
  {
    case 0u:
      goto LABEL_7;
    case 2u:
      goto LABEL_20;
    case 4u:
      *(_DWORD *)a2 |= 0x10000000u;
LABEL_20:
      if ( (unsigned int)IsDrive((wint_t *)*a1 + 1) )
      {
        **a1 = 0;
        *((_QWORD *)a2 + 3) = (*a1)++;
        *(_DWORD *)a2 |= 0x10000000u;
        goto LABEL_7;
      }
      goto LABEL_22;
  }
  if ( v5 <= 4 || v5 > 6 )
  {
    **a1 = 0;
    *((_QWORD *)a2 + 3) = (*a1)++;
    goto LABEL_7;
  }
LABEL_22:
  *((_QWORD *)a2 + 3) = ++*a1;
  v12 = *a1;
  if ( !**a1 )
    goto LABEL_23;
  do
  {
    if ( (unsigned int)IsSeparator(v12) )
      break;
    ++v12;
  }
  while ( *v12 );
  if ( *v12 )
  {
    *v12 = 0;
    v13 = (unsigned __int16 *)(v12 + 1);
  }
  else
  {
LABEL_23:
    v13 = (unsigned __int16 *)&v12[lstrlenW(v12)];
  }
  *a1 = v13;
LABEL_7:
  v6 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
  if ( v6 )
  {
    v7 = L"localhost";
    do
    {
      v8 = *v6++;
      v9 = v8 + 32;
      if ( (unsigned int)(v8 - 65) > 0x19 )
        v9 = v8;
      v10 = *v7++;
      v11 = v10 + 32;
      if ( (unsigned int)(v10 - 65) > 0x19 )
        v11 = v10;
    }
    while ( v9 && v9 == v11 );
    if ( v9 == v11 )
      *((_QWORD *)a2 + 3) = 0LL;
  }
}
