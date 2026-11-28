/*
 * XREFs of ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x1801F4C18
 * Callers:
 *     ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448___ @ 0x1801F6A34 (ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448___.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801D0A10 (WPP_SF_D.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x1801F66CC (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 *     ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x1801F6740 (-Add@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVC.c)
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x1801F9630 (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 *     ?Generate@MbaeHardwareIdGeneratorBase@@UEAAJPEAG0PEAHPEAPEBVCComBSTR@ATL@@@Z @ 0x1801F9A10 (-Generate@MbaeHardwareIdGeneratorBase@@UEAAJPEAG0PEAHPEAPEBVCComBSTR@ATL@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COperator::_GetHardwareIDs(
        __int64 a1,
        int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  unsigned __int16 *v7; // r13
  int v10; // esi
  MbaeHardwareIdGeneratorBase *v11; // r12
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rcx
  USHORT v15; // dx
  int v16; // eax
  int v17; // eax
  int v18; // r12d
  int v19; // r13d
  const OLECHAR **v20; // r15
  OLECHAR *v21; // rbx
  int v22; // edi
  int v23; // r12d
  int v24; // r13d
  const OLECHAR **v25; // r15
  OLECHAR *v26; // rbx
  int v27; // edi
  int v28; // r12d
  int v29; // r13d
  const OLECHAR **v30; // r15
  struct ATL::CComBSTR *v31; // rbx
  int v32; // edi
  __int64 v33; // rcx
  USHORT v34; // dx
  int v35; // eax
  int v36; // eax
  int v37; // r13d
  const OLECHAR **v38; // r15
  OLECHAR *v39; // rbx
  int v40; // edi
  int v41; // eax
  int v42; // r12d
  int v43; // r13d
  const OLECHAR **v44; // r15
  struct ATL::CComBSTR *v45; // rbx
  int v46; // edi
  __int64 v48; // [rsp+30h] [rbp-30h]
  MbaeHardwareIdGeneratorBase *v49; // [rsp+38h] [rbp-28h] BYREF
  MbaeHardwareIdGeneratorBase *v50; // [rsp+40h] [rbp-20h] BYREF
  MbaeHardwareIdGeneratorBase *v51; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v52[2]; // [rsp+50h] [rbp-10h] BYREF
  struct ATL::CComBSTR *v53; // [rsp+A0h] [rbp+40h] BYREF
  int v54; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v55; // [rsp+B0h] [rbp+50h]

  v55 = a3;
  v52[1] = -2LL;
  v7 = a3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x46u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids);
  }
  v10 = 0;
  v11 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v54 = 0;
  v53 = 0LL;
  v12 = a1 + 112;
  v48 = v12;
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(v12);
  if ( a2 == 1 )
  {
    if ( a4 )
    {
      v13 = MbaeClientHardwareIdGenerator::Create(4LL, &v49);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
          || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
        {
          goto LABEL_13;
        }
        v15 = 71;
        goto LABEL_12;
      }
      v11 = v49;
    }
    if ( a5 )
    {
      v16 = MbaeClientHardwareIdGenerator::Create(1LL, &v50);
      v10 = v16;
      if ( v16 >= 0 )
        goto LABEL_29;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x48u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v16);
      }
    }
    if ( v10 < 0 )
      goto LABEL_13;
LABEL_29:
    if ( a6 )
    {
      v17 = MbaeClientHardwareIdGenerator::Create(0LL, &v51);
      v10 = v17;
      if ( v17 >= 0 )
      {
LABEL_36:
        if ( v11 )
        {
          v13 = MbaeHardwareIdGeneratorBase::Generate(v11, a4, 0LL, &v54, &v53);
          v10 = v13;
          if ( v13 < 0 )
          {
            v14 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
              || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
            {
              goto LABEL_13;
            }
            v15 = 74;
            goto LABEL_12;
          }
          v18 = 0;
          v19 = v54;
          if ( v54 <= 0 )
          {
LABEL_49:
            v7 = v55;
          }
          else
          {
            v20 = (const OLECHAR **)v53;
            while ( 1 )
            {
              if ( *v20 )
              {
                v21 = SysAllocString(*v20);
                v52[0] = v21;
                if ( !v21 )
                  goto LABEL_148;
              }
              else
              {
                v21 = 0LL;
                v52[0] = 0LL;
              }
              v22 = ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(v12, v52);
              SysFreeString(v21);
              if ( !v22 )
                break;
              ++v18;
              ++v20;
              v12 = v48;
              if ( v18 >= v19 )
                goto LABEL_49;
            }
            v10 = -2147024882;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
              || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
            {
              goto LABEL_13;
            }
            WPP_SF_D(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x4Bu,
              &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
              -2147024882);
            v7 = v55;
            v12 = v48;
          }
        }
        if ( v10 < 0 )
          goto LABEL_13;
        if ( v50 )
        {
          v13 = MbaeHardwareIdGeneratorBase::Generate(v50, v7, a5, &v54, &v53);
          v10 = v13;
          if ( v13 < 0 )
          {
            v14 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
              || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
            {
              goto LABEL_13;
            }
            v15 = 76;
            goto LABEL_12;
          }
          v23 = 0;
          v24 = v54;
          if ( v54 > 0 )
          {
            v25 = (const OLECHAR **)v53;
            while ( 1 )
            {
              if ( *v25 )
              {
                v26 = SysAllocString(*v25);
                v52[0] = v26;
                if ( !v26 )
                  goto LABEL_148;
              }
              else
              {
                v26 = 0LL;
                v52[0] = 0LL;
              }
              v27 = ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(v12, v52);
              SysFreeString(v26);
              if ( !v27 )
                break;
              ++v23;
              ++v25;
              v12 = v48;
              if ( v23 >= v24 )
                goto LABEL_73;
            }
            v10 = -2147024882;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
              || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
            {
              goto LABEL_13;
            }
            WPP_SF_D(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x4Du,
              &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
              -2147024882);
          }
        }
LABEL_73:
        if ( v10 < 0 )
          goto LABEL_13;
        if ( v51 )
        {
          v13 = MbaeHardwareIdGeneratorBase::Generate(v51, v55, a6, &v54, &v53);
          v10 = v13;
          if ( v13 < 0 )
          {
            v14 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
              || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
            {
              goto LABEL_13;
            }
            v15 = 78;
            goto LABEL_12;
          }
          v28 = 0;
          v29 = v54;
          if ( v54 > 0 )
          {
            v30 = (const OLECHAR **)v53;
            while ( 1 )
            {
              if ( *v30 )
              {
                v31 = (struct ATL::CComBSTR *)SysAllocString(*v30);
                v53 = v31;
                if ( !v31 )
                  goto LABEL_148;
              }
              else
              {
                v31 = 0LL;
                v53 = 0LL;
              }
              v32 = ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(v48, &v53);
              SysFreeString((BSTR)v31);
              if ( !v32 )
                break;
              ++v28;
              ++v30;
              if ( v28 >= v29 )
                goto LABEL_87;
            }
            v10 = -2147024882;
            v33 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
              || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
            {
              goto LABEL_13;
            }
            v34 = 79;
            goto LABEL_142;
          }
        }
        goto LABEL_87;
      }
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x49u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v17);
      }
    }
    if ( v10 < 0 )
      goto LABEL_13;
    goto LABEL_36;
  }
  if ( a2 != 2 )
    goto LABEL_143;
  v13 = MbaeClientHardwareIdGenerator::Create(3 - (unsigned int)(a5 != 0LL), &v49);
  v10 = v13;
  if ( v13 < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
      || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
    {
      goto LABEL_13;
    }
    v15 = 80;
LABEL_12:
    WPP_SF_D(*(_QWORD *)(v14 + 16), v15, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v13);
    goto LABEL_13;
  }
  if ( a5 )
  {
    v35 = MbaeClientHardwareIdGenerator::Create(3LL, &v50);
    v10 = v35;
    if ( v35 >= 0 )
      goto LABEL_107;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x51u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v35);
    }
  }
  if ( v10 < 0 )
    goto LABEL_13;
LABEL_107:
  v36 = MbaeHardwareIdGeneratorBase::Generate(v49, a4, 0LL, &v54, &v53);
  v10 = v36;
  if ( v36 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x52u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v36);
  }
  v37 = v54;
  if ( v54 > 0 )
  {
    v38 = (const OLECHAR **)v53;
    while ( 1 )
    {
      if ( *v38 )
      {
        v39 = SysAllocString(*v38);
        v52[0] = v39;
        if ( !v39 )
LABEL_148:
          ATL::AtlThrowImpl(-2147024882);
      }
      else
      {
        v39 = 0LL;
        v52[0] = 0LL;
      }
      v40 = ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(v12, v52);
      SysFreeString(v39);
      if ( !v40 )
        break;
      LODWORD(v11) = (_DWORD)v11 + 1;
      ++v38;
      v12 = v48;
      if ( (int)v11 >= v37 )
        goto LABEL_119;
    }
    v10 = -2147024882;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
      || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
    {
      goto LABEL_13;
    }
    WPP_SF_D(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x53u,
      &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids,
      -2147024882);
    v12 = v48;
  }
LABEL_119:
  if ( v10 >= 0 )
  {
    if ( a5 )
    {
      v41 = MbaeHardwareIdGeneratorBase::Generate(v50, a5, 0LL, &v54, &v53);
      v10 = v41;
      if ( v41 < 0
        && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x54u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, v41);
      }
      v42 = 0;
      v43 = v54;
      if ( v54 > 0 )
      {
        v44 = (const OLECHAR **)v53;
        while ( 1 )
        {
          if ( *v44 )
          {
            v45 = (struct ATL::CComBSTR *)SysAllocString(*v44);
            v53 = v45;
            if ( !v45 )
              goto LABEL_148;
          }
          else
          {
            v45 = 0LL;
            v53 = 0LL;
          }
          v46 = ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(v12, &v53);
          SysFreeString((BSTR)v45);
          if ( !v46 )
            break;
          ++v42;
          ++v44;
          v12 = v48;
          if ( v42 >= v43 )
            goto LABEL_87;
        }
        v10 = -2147024882;
        v33 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
          || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
        {
          goto LABEL_13;
        }
        v34 = 85;
LABEL_142:
        WPP_SF_D(*(_QWORD *)(v33 + 16), v34, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids, -2147024882);
      }
    }
LABEL_87:
    if ( v10 >= 0 )
      goto LABEL_14;
  }
LABEL_13:
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(v48);
LABEL_14:
  if ( v49 )
    (**(void (__fastcall ***)(MbaeHardwareIdGeneratorBase *, __int64))v49)(v49, 1LL);
  if ( v50 )
    (**(void (__fastcall ***)(MbaeHardwareIdGeneratorBase *, __int64))v50)(v50, 1LL);
  if ( v51 )
    (**(void (__fastcall ***)(MbaeHardwareIdGeneratorBase *, __int64))v51)(v51, 1LL);
LABEL_143:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x56u, &WPP_d73731b7d4dd34ced1bb106f11bc2645_Traceguids);
  }
  return (unsigned int)v10;
}
