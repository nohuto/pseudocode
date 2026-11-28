/*
 * XREFs of IpSetAllGlobalParameters @ 0x1C0176C90
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllGlobalParameters @ 0x1C0176D80 (IppCommitSetAllGlobalParameters.c)
 *     IppValidateSetAllGlobalParameters @ 0x1C0176FB8 (IppValidateSetAllGlobalParameters.c)
 */

__int64 __fastcall IpSetAllGlobalParameters(__int64 a1)
{
  int v1; // r8d
  __int64 v2; // rdx
  __int64 v3; // rbx
  int v4; // r8d
  int v5; // r8d
  int v6; // eax
  int v7; // eax

  v1 = *(_DWORD *)(a1 + 52);
  v2 = 0LL;
  v3 = a1;
  if ( !v1 )
  {
    v7 = IppValidateSetAllGlobalParameters(a1, 0LL);
    v2 = (unsigned int)v7;
    if ( v7 < 0 )
      return (unsigned int)v2;
    a1 = v3;
    goto LABEL_10;
  }
  v4 = v1 - 1;
  if ( !v4 )
  {
    v6 = IppValidateSetAllGlobalParameters(a1, 0LL);
LABEL_11:
    LODWORD(v2) = v6;
    return (unsigned int)v2;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
LABEL_10:
    v6 = IppCommitSetAllGlobalParameters(a1, v2);
    goto LABEL_11;
  }
  if ( v5 == 1 )
    *(_QWORD *)(a1 + 56) = 0LL;
  else
    LODWORD(v2) = -1073741811;
  return (unsigned int)v2;
}
