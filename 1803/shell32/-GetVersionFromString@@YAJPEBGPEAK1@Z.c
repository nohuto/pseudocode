/*
 * XREFs of ?GetVersionFromString@@YAJPEBGPEAK1@Z @ 0x1802067D8
 * Callers:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x180206F9C (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetVersionFromString(const unsigned __int16 *a1, unsigned int *a2, unsigned int *a3)
{
  const unsigned __int16 *v5; // rdi
  unsigned __int16 v6; // bx
  unsigned __int16 v7; // bp
  unsigned __int16 v8; // r12
  unsigned __int16 v9; // r13
  int v10; // esi
  __int16 v11; // dx
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // [rsp+58h] [rbp+10h]

  *a2 = 0;
  v14 = 0;
  v5 = a1;
  *a3 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( StrCmpCW(a1, L"-1,-1,-1,-1") )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v11 = *v5++;
        if ( v11 == 44 || !v11 )
          break;
        if ( (unsigned __int16)(v11 - 48) > 9u )
          return 2147942487LL;
        v6 = v11 + 10 * v6 - 48;
      }
      if ( !v10 )
      {
        v7 = v6;
        v10 = 1;
        goto LABEL_16;
      }
      if ( v10 == 1 )
        break;
      if ( v10 == 2 )
      {
        v9 = v6;
        v10 = 3;
LABEL_16:
        v13 = v14;
        goto LABEL_17;
      }
      if ( v10 != 3 )
        return 2147942487LL;
      v13 = v6;
      v14 = v6;
      v10 = 4;
LABEL_17:
      if ( !v11 )
      {
        *a2 = v8 | (v7 << 16);
        *a3 = v13 | (v9 << 16);
        return 0LL;
      }
      v6 = 0;
    }
    v8 = v6;
    v10 = 2;
    goto LABEL_16;
  }
  *a2 = -1;
  *a3 = -1;
  return 0LL;
}
