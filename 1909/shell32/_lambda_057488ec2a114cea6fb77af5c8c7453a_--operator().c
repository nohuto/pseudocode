/*
 * XREFs of _lambda_057488ec2a114cea6fb77af5c8c7453a_::operator() @ 0x1801053E8
 * Callers:
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x180105230 (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 * Callees:
 *     memcpy_s @ 0x1800A270C (memcpy_s.c)
 */

void __fastcall lambda_057488ec2a114cea6fb77af5c8c7453a_::operator()(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int16 *a3,
        unsigned __int16 a4)
{
  __int64 v7; // rbx
  rsize_t v8; // rbx
  unsigned __int8 *v9; // rax
  __int64 v10; // r10
  int v11; // edx
  int v12; // ecx

  if ( a2 )
  {
    if ( !a4 )
      goto LABEL_3;
    v9 = a2;
    v10 = **(_QWORD **)a1 + a4 - (_QWORD)a2;
    do
    {
      v11 = v9[v10];
      v12 = *v9 - v11;
      if ( v12 )
        break;
      ++v9;
    }
    while ( v11 );
    if ( v12 )
    {
LABEL_3:
      v7 = -1LL;
      do
        ++v7;
      while ( a2[v7] );
      v8 = v7 + 1;
      **(_QWORD **)(a1 + 8) += v8;
      if ( **(_QWORD **)(a1 + 8) <= **(_QWORD **)(a1 + 16) )
      {
        memcpy_s(**(void *const **)(a1 + 24), **(_QWORD **)(a1 + 32) - **(_QWORD **)(a1 + 24), a2, v8);
        *a3 = **(_WORD **)(a1 + 24) - **(_WORD **)a1;
        **(_QWORD **)(a1 + 24) += v8;
      }
    }
    else
    {
      *a3 = a4;
    }
  }
}
