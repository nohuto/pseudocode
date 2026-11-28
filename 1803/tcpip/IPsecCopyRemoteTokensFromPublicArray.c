/*
 * XREFs of IPsecCopyRemoteTokensFromPublicArray @ 0x1C021C4AC
 * Callers:
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C021C310 (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecCopyRemoteTokensFromPublicArray(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  __int64 v6; // rbp
  unsigned int v7; // esi
  unsigned int v8; // r12d
  __int64 v9; // rdx
  _DWORD *v10; // r8
  bool v11; // zf
  __int64 v12; // rcx
  __int64 *v13; // r15
  __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax

  v2 = *(_DWORD *)(a1 + 16);
  v3 = 0;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  if ( v2 )
  {
    v9 = v2;
    v10 = (_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL);
    do
    {
      v11 = *v10 == 1;
      v12 = v7 + 1;
      v10 += 6;
      if ( !v11 )
        v12 = v7;
      v7 = v12;
      --v9;
    }
    while ( v9 );
    if ( (_DWORD)v12 )
    {
      v13 = (__int64 *)(a2 + 16);
      v14 = WfpPoolAllocNonPaged(24 * v12, 0x6B6F7449u, (_QWORD *)(a2 + 16));
      v6 = v14;
      if ( v14 )
      {
        WfpReportErrorIPSec(v14, "IPsecCopyRemoteTokensFromPublicArray");
      }
      else
      {
        *(_DWORD *)(a2 + 8) = v7;
        v15 = 0;
        v16 = *(_DWORD *)(a1 + 16);
        if ( v16 )
        {
          v17 = *(_QWORD *)(a1 + 24);
          while ( 1 )
          {
            v18 = v15;
            if ( *(_DWORD *)(v17 + 24LL * v15 + 4) == 1 && !*(_DWORD *)(v17 + 24LL * v15 + 8) )
              break;
            if ( ++v15 >= v16 )
              goto LABEL_15;
          }
          v19 = *v13;
          v20 = 3 * v18;
          v8 = 1;
          *(_OWORD *)v19 = *(_OWORD *)(v17 + 8 * v20);
          *(_QWORD *)(v19 + 16) = *(_QWORD *)(v17 + 8 * v20 + 16);
        }
LABEL_15:
        v21 = *(_DWORD *)(a1 + 16);
        if ( v21 )
        {
          v22 = *(_QWORD *)(a1 + 24);
          while ( *(_DWORD *)(v22 + 24LL * v3 + 4) != 1 || *(_DWORD *)(v22 + 24LL * v3 + 8) != 1 )
          {
            if ( ++v3 >= v21 )
              return v6;
          }
          v23 = 3LL * v8;
          v24 = *v13;
          *(_OWORD *)(v24 + 8 * v23) = *(_OWORD *)(v22 + 24LL * v3);
          *(_QWORD *)(v24 + 8 * v23 + 16) = *(_QWORD *)(v22 + 24LL * v3 + 16);
        }
      }
    }
  }
  return v6;
}
