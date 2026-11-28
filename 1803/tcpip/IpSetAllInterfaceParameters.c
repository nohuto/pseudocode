/*
 * XREFs of IpSetAllInterfaceParameters @ 0x1C007E4E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C007E524 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C007ED90 (IppValidateSetAllInterfaceParameters.c)
 */

__int64 __fastcall IpSetAllInterfaceParameters(__int64 a1)
{
  int v1; // edx
  int v2; // ebx
  __int64 v3; // rdi
  int v6; // edx
  int v7; // edx

  v1 = *(_DWORD *)(a1 + 52);
  v2 = 0;
  v3 = a1;
  if ( v1 )
  {
    v6 = v1 - 1;
    if ( !v6 )
      return (unsigned int)IppValidateSetAllInterfaceParameters();
    v7 = v6 - 1;
    if ( !v7 )
      return (unsigned int)IppCommitSetAllInterfaceParameters(a1);
    if ( v7 == 1 )
    {
      IppDereferenceInterface(*(PVOID *)(a1 + 56));
      *(_QWORD *)(v3 + 56) = 0LL;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    v2 = IppValidateSetAllInterfaceParameters();
    if ( v2 >= 0 )
    {
      a1 = v3;
      return (unsigned int)IppCommitSetAllInterfaceParameters(a1);
    }
  }
  return (unsigned int)v2;
}
