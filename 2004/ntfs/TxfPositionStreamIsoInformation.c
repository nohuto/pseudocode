/*
 * XREFs of TxfPositionStreamIsoInformation @ 0x1C025AFE8
 * Callers:
 *     TxfInitializeStreamIsoInfo @ 0x1C02599D0 (TxfInitializeStreamIsoInfo.c)
 * Callees:
 *     NtfsCollateNames @ 0x1C0106F20 (NtfsCollateNames.c)
 */

__int64 __fastcall TxfPositionStreamIsoInformation(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        int a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  int v6; // esi
  int v8; // ebp
  unsigned int v9; // edi
  __int64 v10; // rax
  unsigned int v11; // r15d
  __int64 v12; // r12
  __int64 v13; // r14
  int v14; // ecx
  int v15; // eax
  __int64 result; // rax
  __int64 v17; // [rsp+68h] [rbp+10h]

  v17 = a2;
  v5 = 0;
  v6 = a4;
  v8 = 0;
  v9 = 0;
  if ( a4 )
  {
    v10 = *(_QWORD *)(a1 + 96);
    v11 = *(_DWORD *)(v10 + 780);
    v12 = *(_QWORD *)(v10 + 784);
    while ( 1 )
    {
      v13 = (unsigned int)(v6 + v8) >> 1;
      v9 = (unsigned int)(v6 + v8) >> 1;
      v14 = NtfsCollateNames(v12, v11, a3, (unsigned __int16 *)(a2 + 40 * v13), 0, 1);
      if ( !v14 )
        break;
      v15 = v13 + 1;
      if ( v14 != -1 )
        v9 = v13 + 1;
      a2 = v17;
      if ( v14 != -1 )
      {
        LODWORD(v13) = v6;
        v8 = v15;
      }
      v6 = v13;
      if ( v8 == (_DWORD)v13 )
        goto LABEL_11;
    }
    v5 = 1;
  }
LABEL_11:
  result = v5;
  *a5 = v9;
  return result;
}
