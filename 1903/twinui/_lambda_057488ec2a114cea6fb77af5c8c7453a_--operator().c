/*
 * XREFs of _lambda_057488ec2a114cea6fb77af5c8c7453a_::operator() @ 0x18011C5DC
 * Callers:
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x18011E0DC (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
        const char *string,
        unsigned __int16 *offsetVar,
        unsigned __int16 *alternateOffset,
        unsigned __int16 a4)
{
  unsigned __int16 *v7; // rax
  __int64 v8; // r10
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rbx
  rsize_t v12; // rbx

  if ( offsetVar )
  {
    if ( !a4 )
      goto LABEL_8;
    v7 = offsetVar;
    v8 = **(_QWORD **)string + a4 - (_QWORD)offsetVar;
    do
    {
      v9 = *((unsigned __int8 *)v7 + v8);
      v10 = *(unsigned __int8 *)v7 - v9;
      if ( v10 )
        break;
      v7 = (unsigned __int16 *)((char *)v7 + 1);
    }
    while ( v9 );
    if ( v10 )
    {
LABEL_8:
      v11 = -1LL;
      do
        ++v11;
      while ( *((_BYTE *)offsetVar + v11) );
      v12 = v11 + 1;
      **((_QWORD **)string + 1) += v12;
      if ( **((_QWORD **)string + 1) <= **((_QWORD **)string + 2) )
      {
        memcpy_s(**((void *const **)string + 3), **((_QWORD **)string + 4) - **((_QWORD **)string + 3), offsetVar, v12);
        *alternateOffset = **((_WORD **)string + 3) - **(_WORD **)string;
        **((_QWORD **)string + 3) += v12;
      }
    }
    else
    {
      *alternateOffset = a4;
    }
  }
}
