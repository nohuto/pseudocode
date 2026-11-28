/*
 * XREFs of ?Input@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801AA708
 * Callers:
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1801ADED0 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<_GUID>::Input(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 i; // r11
  __int64 v10; // r8
  unsigned __int64 result; // rax
  __int128 *v12; // rdx
  __int128 v13; // xmm1
  int v14; // ecx

  v2 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  while ( v2 != *(_QWORD *)(a1 + 24) )
  {
    v5 = *(_QWORD *)v2 - *a2;
    if ( *(_QWORD *)v2 == *a2 )
      v5 = *(_QWORD *)(v2 + 8) - a2[1];
    if ( !v5 && *(_DWORD *)(v2 + 16) )
      break;
    v2 += 20LL;
  }
  if ( v2 == *(_QWORD *)(a1 + 24) )
  {
    v6 = *(_QWORD *)(a1 + 16);
    *(_OWORD *)v6 = *(_OWORD *)a2;
    *(_DWORD *)(v6 + 16) = 1;
  }
  else
  {
    ++*(_DWORD *)(v2 + 16);
    v4 = (v2 - *(_QWORD *)(a1 + 16)) / 20;
  }
  v7 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  v8 = (unsigned int)(unsigned __int16)v7 + 1;
  *(_DWORD *)(a1 + 8) = v7;
  for ( i = 20 * v4; ; i += 20LL )
  {
    v10 = *(_QWORD *)(a1 + 16);
    result = ((__int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v10) * (__int128)0x6666666666666667LL) >> 64) >> 3)
           + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v10) * (__int128)0x6666666666666667LL) >> 64) >> 63)
           - 1;
    if ( v4 >= result )
      break;
    v12 = (__int128 *)(i + v10);
    result = *(unsigned int *)(i + v10 + 36);
    if ( (v8 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * *(_DWORD *)(i + v10 + 16))) >> 20 < result )
      break;
    v13 = *v12;
    *v12 = *(__int128 *)((char *)v12 + 20);
    *(__int128 *)((char *)v12 + 20) = v13;
    v14 = *((_DWORD *)v12 + 4);
    *((_DWORD *)v12 + 4) = *((_DWORD *)v12 + 9);
    *((_DWORD *)v12 + 9) = v14;
    ++v4;
  }
  ++*(_DWORD *)a1;
  return result;
}
