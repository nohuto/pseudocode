/*
 * XREFs of _lambda_c80a7b66bda12dc82086318fbf2237da_::operator() @ 0x1802BE244
 * Callers:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_cccf6a2f0cf309f532d5bd7b85005232___ @ 0x1802BDFD0 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802BDFD0.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x18009E60C (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

char __fastcall lambda_c80a7b66bda12dc82086318fbf2237da_::operator()(
        __int64 uPointerID,
        Geometry::CPoint ptLocation,
        IMalloc *a3)
{
  _QWORD *v3; // rbx
  int x; // esi
  LPARAM v6; // rdi
  WPARAM x_low; // rbp
  __int64 v8; // rdx
  int *v9; // r10

  v3 = (_QWORD *)(*(_QWORD *)uPointerID + 248LL);
  x = ptLocation.x;
  v6 = (unsigned __int16)a3 | (unsigned __int64)(WORD2(a3) << 16);
  x_low = LOWORD(ptLocation.x);
  v8 = *(_QWORD *)(*(_QWORD *)uPointerID + 256LL);
  if ( v8 != *(_QWORD *)(*(_QWORD *)uPointerID + 272LL)
    || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
              (CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int> > *)(*(_QWORD *)uPointerID + 248LL),
              v8 + 1,
              a3) >= 0 )
  {
    v9 = (int *)(*v3 + 4 * v3[1]++);
    if ( v9 )
      *v9 = x;
  }
  PostMessageW(*(HWND *)(*(_QWORD *)uPointerID + 176LL), 0x401u, x_low, v6);
  return 1;
}
