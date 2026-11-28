/*
 * XREFs of GetNextMsOs20Descriptor @ 0x1C000FA2C
 * Callers:
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002744C (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C0027500 (GetFunctionMsOs20FunctionSubset.c)
 *     InstallMsOs20RegistryValues @ 0x1C002761C (InstallMsOs20RegistryValues.c)
 * Callees:
 *     <none>
 */

char __fastcall GetNextMsOs20Descriptor(unsigned __int64 a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // rax
  unsigned __int16 v5; // r10
  unsigned __int16 v7; // cx
  char v8; // dl
  __int64 v9; // rcx
  unsigned __int16 *v10; // rcx

  v2 = *a2;
  v5 = **a2;
  if ( !v5 )
  {
    *a2 = 0LL;
    return 0;
  }
  v7 = v2[1];
  v8 = 1;
  if ( v7 == 2 )
  {
    if ( *v2 != 8 || (LOWORD(v9) = v2[3], !(_WORD)v9) )
    {
      *a2 = 0LL;
      return 0;
    }
LABEL_7:
    v9 = (unsigned __int16)v9;
    goto LABEL_14;
  }
  if ( v7 == 1 )
  {
    if ( *v2 != 8 || (LOWORD(v9) = v2[3], !(_WORD)v9) )
    {
LABEL_17:
      v8 = 0;
      goto LABEL_18;
    }
    goto LABEL_7;
  }
  v9 = v5;
LABEL_14:
  v10 = (unsigned __int16 *)((char *)v2 + v9);
  if ( v10 != (unsigned __int16 *)a1 )
  {
    if ( (unsigned __int64)v10 <= a1 && (unsigned __int64)(v10 + 2) <= a1 )
    {
      *a2 = v10;
      return v8;
    }
    goto LABEL_17;
  }
LABEL_18:
  *a2 = 0LL;
  return v8;
}
