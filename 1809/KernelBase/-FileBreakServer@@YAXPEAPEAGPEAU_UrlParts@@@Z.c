/*
 * XREFs of ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180032730
 * Callers:
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x180032D0C (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 * Callees:
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x18003286C (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180032FE0 (-IsDrive@@YAHPEBG@Z.c)
 *     lstrlenW @ 0x180035300 (lstrlenW.c)
 */

void __fastcall FileBreakServer(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  const unsigned __int16 **v4; // rcx
  unsigned int v5; // edi
  unsigned __int16 *v6; // r9
  const wchar_t *v7; // r10
  int v8; // edx
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  const unsigned __int16 *v12; // rdi
  unsigned __int16 *v13; // rax
  __int16 v14; // cx
  __int16 v15; // ax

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
      if ( (unsigned int)IsDrive(*a1 + 1) )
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
  v14 = **a1;
  while ( v14 != 47 )
  {
    v15 = v14;
    if ( v14 != 92 )
    {
      v15 = v12[1];
      ++v12;
      v14 = v15;
      if ( v15 )
        continue;
    }
    goto LABEL_34;
  }
  v15 = 47;
LABEL_34:
  if ( v15 )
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
