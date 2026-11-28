/*
 * XREFs of ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x180090050
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::SetString(CAssocShellElement *this, char *a2)
{
  char *v2; // rbx
  _WORD *v3; // r9
  __int64 v4; // r8
  _WORD *v5; // rcx
  __int16 v6; // ax
  _WORD *v7; // rax
  __int64 result; // rax
  unsigned __int64 v9; // r9
  __int64 v10; // [rsp+20h] [rbp-18h]

  v2 = (char *)this - 32;
  v3 = (_WORD *)((char *)this + 32);
  v4 = 64LL;
  v5 = v3;
  do
  {
    if ( v4 == -2147483582 )
      break;
    v6 = *(_WORD *)((char *)v5 + a2 - (char *)v3);
    if ( !v6 )
      break;
    *v5++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = v5 - 1;
  if ( v4 )
    v7 = v5;
  *v7 = 0;
  if ( v4 )
  {
    *((_QWORD *)v2 + 6) = v3;
    result = *v3 == 0 ? 0x80070057 : 0;
  }
  else
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&a2[2 * v9] );
    result = _AllocStringWorker<CTCoAllocPolicy>((__int64)v5, (__int64)a2, (const WCHAR *)a2, v9, v10, (char **)v2 + 6);
  }
  if ( (int)result >= 0 )
  {
    if ( *((_QWORD *)v2 + 3) )
    {
      return 0LL;
    }
    else
    {
      result = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v2 + 88LL))(v2);
      if ( (_DWORD)result == -2147024894 )
        return 2147943555LL;
    }
  }
  return result;
}
