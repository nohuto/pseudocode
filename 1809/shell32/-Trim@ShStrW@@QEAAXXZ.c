/*
 * XREFs of ?Trim@ShStrW@@QEAAXXZ @ 0x1804E5EF0
 * Callers:
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1802C405C (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 * Callees:
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 */

void __fastcall ShStrW::Trim(ShStrW *this)
{
  LPWSTR v1; // rdi
  LPWSTR v3; // rbx
  WCHAR v4; // bp
  WCHAR v5; // ax
  LPWSTR v6; // rax
  int v7; // eax
  _WORD *v8; // rax

  v1 = (LPWSTR)*((_QWORD *)this + 17);
  v3 = 0LL;
  v4 = *v1;
  if ( *v1 )
  {
    v5 = *v1;
    do
    {
      if ( v5 > 0x20u )
        break;
      v1 = CharNextW(v1);
      v5 = *v1;
    }
    while ( *v1 );
  }
  v6 = (LPWSTR)*((_QWORD *)this + 17);
  if ( v1 > v6 )
  {
    v7 = lstrlenW(v1);
    memmove_0(*((void **)this + 17), v1, 2LL * (v7 + 1));
    v6 = (LPWSTR)*((_QWORD *)this + 17);
  }
  if ( *v6 )
  {
    do
    {
      if ( v3 )
      {
        if ( *v6 > 0x20u )
          v3 = 0LL;
      }
      else if ( *v6 <= 0x20u )
      {
        v3 = v6;
      }
      v6 = CharNextW(v6);
    }
    while ( *v6 );
    if ( v3 )
      *v3 = 0;
  }
  if ( v4 == 32 )
  {
    v8 = (_WORD *)*((_QWORD *)this + 17);
    if ( !*v8 )
    {
      *v8 = 32;
      *(_WORD *)(*((_QWORD *)this + 17) + 2LL) = 0;
    }
  }
}
