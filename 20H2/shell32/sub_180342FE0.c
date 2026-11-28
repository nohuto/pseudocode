/*
 * XREFs of sub_180342FE0 @ 0x180342FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180342FE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _WORD *v5; // rcx
  __int64 v6; // rdx
  __int16 v7; // ax
  _WORD *v8; // rax

  if ( !*(_BYTE *)(a1 + 80) )
    return 2147500037LL;
  if ( (_DWORD)a2 != 63 )
  {
    if ( (_DWORD)a2 == 84 )
      return sub_180344F78(a1, a2, a4);
    return 2147500037LL;
  }
  v5 = (_WORD *)(a4 + 520);
  v6 = 260LL;
  do
  {
    if ( v6 == -2147483386 )
      break;
    v7 = *(_WORD *)((char *)v5 + (_QWORD)&aMshelpWindowsI_0[-260] - a4);
    if ( !v7 )
      break;
    *v5++ = v7;
    --v6;
  }
  while ( v6 );
  v8 = v5 - 1;
  if ( v6 )
    v8 = v5;
  *v8 = 0;
  return v6 == 0 ? 0x8007007A : 0;
}
