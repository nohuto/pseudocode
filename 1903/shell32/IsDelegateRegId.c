/*
 * XREFs of IsDelegateRegId @ 0x1801F6ED4
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803F87E8 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall IsDelegateRegId(unsigned __int16 *a1)
{
  unsigned int v1; // r8d
  __int64 v2; // r9
  __int64 v3; // rax

  v1 = 0;
  if ( a1 )
  {
    if ( *a1 > 7u )
    {
      v2 = a1[2];
      if ( *a1 >= (unsigned __int64)(v2 + 38) )
      {
        v3 = *(_QWORD *)((char *)a1 + v2 + 6) - 0x48D3DF965E591A74LL;
        if ( *(_QWORD *)((char *)a1 + v2 + 6) == 0x48D3DF965E591A74LL )
          v3 = *(_QWORD *)((char *)a1 + v2 + 14) + 0x45D71143CCE89873LL;
        if ( !v3 )
          return 1;
      }
    }
  }
  return v1;
}
