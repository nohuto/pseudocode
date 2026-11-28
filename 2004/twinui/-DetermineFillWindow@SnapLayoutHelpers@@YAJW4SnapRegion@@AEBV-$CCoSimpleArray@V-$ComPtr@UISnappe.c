/*
 * XREFs of ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x18038A6E8
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x18038ACE4 (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000DBDC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x18038B230 (-HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 *     ?IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z @ 0x18038B388 (-IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z.c)
 */

__int64 SnapLayoutHelpers::DetermineFillWindow(
        unsigned int a1,
        __int64 a2,
        unsigned __int8 (__fastcall *a3)(_QWORD),
        unsigned __int8 (__fastcall *a4)(_QWORD, _QWORD, unsigned int *),
        ...)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  unsigned int v6; // r12d
  int v7; // r14d
  __int64 *v8; // r15
  __int64 v9; // rdi
  unsigned int v10; // eax
  unsigned int v11; // r13d
  unsigned int v12; // r13d
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h]
  __int64 *v16; // [rsp+40h] [rbp-18h]
  unsigned int v18; // [rsp+A8h] [rbp+50h] BYREF
  unsigned __int8 (__fastcall *v19)(_QWORD); // [rsp+B0h] [rbp+58h]
  unsigned __int8 (__fastcall *v20)(_QWORD, _QWORD, unsigned int *); // [rsp+B8h] [rbp+60h]
  __int64 v21; // [rsp+C0h] [rbp+68h] BYREF
  va_list va; // [rsp+C0h] [rbp+68h]
  __int64 *v23; // [rsp+C8h] [rbp+70h]
  int *v24; // [rsp+D0h] [rbp+78h]
  unsigned int *v25; // [rsp+D8h] [rbp+80h]
  va_list va1; // [rsp+E0h] [rbp+88h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  va_arg(va1, _QWORD);
  v23 = va_arg(va1, __int64 *);
  v24 = va_arg(va1, int *);
  v25 = va_arg(va1, unsigned int *);
  v20 = a4;
  v19 = a3;
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  v21 = 0LL;
  *v23 = 0LL;
  v7 = 4;
  v8 = *(__int64 **)a2;
  *v24 = 0;
  *v25 = 0;
  v16 = &v8[*(_QWORD *)(a2 + 8)];
  if ( v8 == v16 )
    goto LABEL_20;
  v15 = 9LL * (int)a1;
  do
  {
    v14 = *v8;
    v9 = v14;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
    v18 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 72LL))(v9);
    v11 = v10;
    if ( byte_180506CD0[v15 + (int)v10] )
    {
      if ( v20(a1, v10, &v18)
        && v19(v18)
        && (unsigned __int8)SnapLayoutHelpers::IsBetterFillCandidate(v9, 1LL, v18, v5, v7) )
      {
        v7 = 1;
        goto LABEL_16;
      }
      if ( (unsigned __int8)SnapLayoutHelpers::HasNonComplementaryEdge(a1, v11, &v18) && v19(v18) )
      {
        v12 = 2;
        goto LABEL_14;
      }
    }
    else if ( v20(a1, v10, &v18) && v19(v18) )
    {
      v12 = 3;
LABEL_14:
      if ( !(unsigned __int8)SnapLayoutHelpers::IsBetterFillCandidate(v9, v12, v18, v5, v7) )
        goto LABEL_17;
      v7 = v12;
LABEL_16:
      v6 = v18;
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)va, &v14);
      v5 = v21;
    }
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    ++v8;
  }
  while ( v8 != v16 );
  if ( !v5 )
  {
LABEL_20:
    v4 = -2147467259;
    goto LABEL_21;
  }
  *v24 = v7;
  *v25 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)va);
  *v23 = v5;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
  return v4;
}
