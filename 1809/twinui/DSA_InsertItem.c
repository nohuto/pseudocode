/*
 * XREFs of DSA_InsertItem @ 0x180076020
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x180079CB0 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1802F8D90 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1802FA250 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1802FFE60 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?AppendItem@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z @ 0x1803EFAD8 (-AppendItem@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180401F28 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 */

int __stdcall DSA_InsertItem(HDSA hdsa, int i, const void *pitem)
{
  int v4; // edi
  int v6; // eax
  signed int v7; // esi
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  HANDLE ProcessHeap; // r10
  void *v11; // r8
  unsigned __int128 v12; // rax
  LPVOID v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // esi
  int v16; // ecx
  int v17; // ecx

  v4 = i;
  if ( i < 0 )
    return -1;
  v6 = *(_DWORD *)hdsa;
  if ( i > *(_DWORD *)hdsa )
    v4 = *(_DWORD *)hdsa;
  v7 = v6 + 1;
  if ( v6 + 1 < 0 )
    return -1;
  v8 = *((_DWORD *)hdsa + 4);
  if ( v7 <= v8 )
    goto LABEL_17;
  v9 = *((_DWORD *)hdsa + 6) + v8;
  if ( v7 <= v9 )
    v7 = v9;
  if ( v7 <= 0 || v7 >= 0x7FFFFFFFu / *((_DWORD *)hdsa + 5) )
    return -1;
  ProcessHeap = GetProcessHeap();
  v11 = (void *)*((_QWORD *)hdsa + 1);
  v12 = *((unsigned int *)hdsa + 5) * (unsigned __int128)(unsigned __int64)v7;
  if ( is_mul_ok(*((unsigned int *)hdsa + 5), v7) )
  {
    v13 = v11
        ? HeapReAlloc(ProcessHeap, DWORD2(v12), v11, *((unsigned int *)hdsa + 5) * (__int64)v7)
        : HeapAlloc(ProcessHeap, DWORD2(v12), *((unsigned int *)hdsa + 5) * (__int64)v7);
    if ( v13 )
    {
      *((_QWORD *)hdsa + 1) = v13;
      v14 = *((_DWORD *)hdsa + 6);
      *((_DWORD *)hdsa + 4) = v7;
      v15 = (unsigned int)v7 >> 2;
      if ( v14 <= v15 )
        v14 = v15;
      *((_DWORD *)hdsa + 6) = v14;
LABEL_17:
      v16 = 1;
      goto LABEL_18;
    }
  }
  v16 = 0;
LABEL_18:
  if ( !v16 )
    return -1;
  v17 = *(_DWORD *)hdsa;
  if ( v4 < *(_DWORD *)hdsa )
  {
    memmove_0(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (v4 + 1))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(v4 * *((_DWORD *)hdsa + 5))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (v17 - v4)));
    v17 = *(_DWORD *)hdsa;
  }
  *(_DWORD *)hdsa = v17 + 1;
  memmove_0(
    (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(v4 * *((_DWORD *)hdsa + 5))),
    pitem,
    *((unsigned int *)hdsa + 5));
  return v4;
}
