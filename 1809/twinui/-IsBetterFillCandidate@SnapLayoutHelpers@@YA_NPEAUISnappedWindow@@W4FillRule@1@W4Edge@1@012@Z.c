/*
 * XREFs of ?IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z @ 0x18039F600
 * Callers:
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x18039E754 (-DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV-$CCoSimpleArray@V-$ComPtr@UISnappe.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180090C40 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsBetterFillRule@SnapLayoutHelpers@@YA_NW4FillRule@1@0@Z @ 0x18039F6EC (-IsBetterFillRule@SnapLayoutHelpers@@YA_NW4FillRule@1@0@Z.c)
 */

char __fastcall SnapLayoutHelpers::IsBetterFillCandidate(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  int v5; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  bool v10; // zf
  bool v11; // sf
  bool v12; // of
  bool v13; // sf
  bool v14; // of
  int v16; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+24h] [rbp-2Ch]
  int v18; // [rsp+28h] [rbp-28h]
  int v19; // [rsp+2Ch] [rbp-24h]
  int v20; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+34h] [rbp-1Ch]
  int v22; // [rsp+38h] [rbp-18h]
  int v23; // [rsp+3Ch] [rbp-14h]

  v5 = a3;
  LOBYTE(a3) = a1 == 0;
  if ( !a1 )
    return a3;
  if ( a2 != a5 )
  {
    LOBYTE(a3) = SnapLayoutHelpers::IsBetterFillRule(a2, a5, a3);
    return a3;
  }
  (*(void (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)a1 + 48LL))(a1, &v20, a3);
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 48LL))(a4, &v16);
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v20) || Geometry::CRect::IsEmpty((Geometry::CRect *)&v16) )
    return a3;
  v7 = v5 - 1;
  if ( !v7 )
  {
    v14 = __OFSUB__(v21, v17);
    v13 = v21 - v17 < 0;
    goto LABEL_14;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v14 = __OFSUB__(v20, v16);
    v13 = v20 - v16 < 0;
LABEL_14:
    LOBYTE(a3) = v13 ^ v14;
    return a3;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v12 = __OFSUB__(v22, v18);
    v10 = v22 == v18;
    v11 = v22 - v18 < 0;
    goto LABEL_11;
  }
  if ( v9 == 1 )
  {
    v12 = __OFSUB__(v23, v19);
    v10 = v23 == v19;
    v11 = v23 - v19 < 0;
LABEL_11:
    LOBYTE(a3) = !(v11 ^ v12 | v10);
  }
  return a3;
}
