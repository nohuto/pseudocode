/*
 * XREFs of ?_NothingButDelimiters@CMVPEditControl@@AEAAHJJ@Z @ 0x180332A14
 * Callers:
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x1803348FC (-_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMVPEditControl::_NothingButDelimiters(CMVPEditControl *this, int a2, int a3)
{
  __int64 v3; // r9
  __int64 v5; // rax
  BOOL v6; // r8d
  unsigned __int64 v7; // rdi
  WCHAR *v8; // rbx

  v3 = *((_QWORD *)this + 78);
  v5 = a3;
  v6 = 1;
  v7 = v3 + 2 * v5;
  v8 = (WCHAR *)(v3 + 2LL * a2);
  do
  {
    if ( (unsigned __int64)v8 >= v7 )
      break;
    v6 = IsCharSpaceW(*v8) || StrChrIW(*((PCWSTR *)this + 55), *v8);
    ++v8;
  }
  while ( v6 );
  return v6;
}
