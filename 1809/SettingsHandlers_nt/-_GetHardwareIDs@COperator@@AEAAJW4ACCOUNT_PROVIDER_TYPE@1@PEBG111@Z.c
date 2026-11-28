/*
 * XREFs of ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x180231CC0
 * Callers:
 *     ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d___ @ 0x180230438 (ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x180230544 (--0CComBSTR@ATL@@QEAA@PEBG@Z.c)
 *     ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x180230A5C (-Add@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVC.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x18023198C (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x1802377EC (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COperator::_GetHardwareIDs(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v9; // edi
  __int64 v10; // r14
  int v11; // eax
  __int64 v12; // rcx
  USHORT v13; // dx
  BSTR v14; // r13
  __int64 v15; // r13
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  USHORT v20; // dx
  int v21; // r14d
  __int64 v22; // r15
  bool v23; // bl
  __int64 v24; // rbx
  int v25; // r14d
  __int64 v26; // r15
  bool v27; // bl
  int v28; // eax
  int v29; // r14d
  __int64 v30; // r15
  bool v31; // bl
  __int64 v32; // r13
  int v33; // eax
  int v34; // eax
  __int64 v35; // r15
  bool v36; // bl
  int v37; // eax
  int v38; // r14d
  __int64 v39; // r15
  bool v40; // bl
  __int64 v42; // [rsp+30h] [rbp-30h] BYREF
  __int64 v43; // [rsp+38h] [rbp-28h]
  __int64 v44; // [rsp+40h] [rbp-20h] BYREF
  __int64 v45; // [rsp+48h] [rbp-18h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-10h] BYREF
  BSTR v47; // [rsp+A0h] [rbp+40h] BYREF
  int v48; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v49; // [rsp+B0h] [rbp+50h]

  v49 = a3;
  bstrString[1] = (BSTR)-2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x46u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  }
  v9 = 0;
  v10 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v47 = 0LL;
  v48 = 0;
  v42 = 0LL;
  v43 = a1 + 112;
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(a1 + 112);
  if ( a2 == 1 )
  {
    if ( a4 )
    {
      v11 = MbaeClientHardwareIdGenerator::Create(4LL, &v44);
      v9 = v11;
      if ( v11 < 0 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
          && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
        {
          v13 = 71;
LABEL_12:
          WPP_SF_D(*(_QWORD *)(v12 + 16), v13, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v11);
          goto LABEL_13;
        }
LABEL_91:
        v14 = v47;
        goto LABEL_14;
      }
      v10 = v44;
    }
    v15 = a5;
    if ( a5 )
    {
      v16 = MbaeClientHardwareIdGenerator::Create(1LL, &v45);
      v9 = v16;
      if ( v16 >= 0 )
        goto LABEL_31;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x48u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v16);
      }
    }
    if ( v9 < 0 )
      goto LABEL_91;
LABEL_31:
    if ( a6 )
    {
      v17 = MbaeClientHardwareIdGenerator::Create(0LL, &v47);
      v9 = v17;
      if ( v17 >= 0 )
      {
LABEL_38:
        if ( v10 )
        {
          v18 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *, __int64 *))(*(_QWORD *)v10 + 8LL))(
                  v10,
                  a4,
                  0LL,
                  &v48,
                  &v42);
          v9 = v18;
          if ( v18 < 0 )
          {
            v19 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
              || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
            {
              goto LABEL_91;
            }
            v20 = 74;
            goto LABEL_90;
          }
          v21 = 0;
          if ( v48 > 0 )
          {
            v22 = 0LL;
            while ( 1 )
            {
              ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, *(const OLECHAR **)(v22 + v42));
              v23 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                                    v43,
                                    (const struct ATL::CComBSTR *)bstrString) == 0;
              SysFreeString(bstrString[0]);
              if ( v23 )
                break;
              ++v21;
              v22 += 8LL;
              if ( v21 >= v48 )
                goto LABEL_48;
            }
            v9 = -2147024882;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
              || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
            {
              goto LABEL_13;
            }
            WPP_SF_D(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x4Bu,
              &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
              -2147024882);
          }
        }
LABEL_48:
        if ( v9 < 0 )
          goto LABEL_13;
        v24 = v49;
        if ( v45 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *, __int64 *))(*(_QWORD *)v45 + 8LL))(
                  v45,
                  v49,
                  v15,
                  &v48,
                  &v42);
          v9 = v11;
          if ( v11 < 0 )
          {
            v12 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
              || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
            {
              goto LABEL_13;
            }
            v13 = 76;
            goto LABEL_12;
          }
          v25 = 0;
          if ( v48 > 0 )
          {
            v26 = 0LL;
            while ( 1 )
            {
              ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, *(const OLECHAR **)(v26 + v42));
              v27 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                                    v43,
                                    (const struct ATL::CComBSTR *)bstrString) == 0;
              SysFreeString(bstrString[0]);
              if ( v27 )
                break;
              ++v25;
              v26 += 8LL;
              if ( v25 >= v48 )
              {
                v24 = v49;
                goto LABEL_64;
              }
            }
            v9 = -2147024882;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
              || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
            {
              goto LABEL_13;
            }
            WPP_SF_D(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x4Du,
              &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
              -2147024882);
            v24 = v49;
          }
        }
LABEL_64:
        v14 = v47;
        if ( v9 < 0 )
          goto LABEL_14;
        if ( v47 )
        {
          v28 = (*(__int64 (__fastcall **)(BSTR, __int64, __int64, int *, __int64 *))(*(_QWORD *)v47 + 8LL))(
                  v47,
                  v24,
                  a6,
                  &v48,
                  &v42);
          v9 = v28;
          if ( v28 < 0 )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
              && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
            {
              WPP_SF_D(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                0x4Eu,
                &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
                v28);
            }
            goto LABEL_14;
          }
          v29 = 0;
          if ( v48 > 0 )
          {
            v30 = 0LL;
            while ( 1 )
            {
              ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&v47, *(const OLECHAR **)(v30 + v42));
              v31 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                                    v43,
                                    (const struct ATL::CComBSTR *)&v47) == 0;
              SysFreeString(v47);
              if ( v31 )
                break;
              ++v29;
              v30 += 8LL;
              if ( v29 >= v48 )
                goto LABEL_121;
            }
            v9 = -2147024882;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
              || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
            {
              goto LABEL_14;
            }
            WPP_SF_D(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x4Fu,
              &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
              -2147024882);
          }
        }
LABEL_121:
        if ( v9 >= 0 )
          goto LABEL_15;
        goto LABEL_14;
      }
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x49u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v17);
      }
    }
    if ( v9 < 0 )
      goto LABEL_91;
    goto LABEL_38;
  }
  if ( a2 != 2 )
    goto LABEL_132;
  v32 = a5;
  v18 = MbaeClientHardwareIdGenerator::Create(3 - (unsigned int)(a5 != 0), &v44);
  v9 = v18;
  if ( v18 < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
      || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
    {
      goto LABEL_91;
    }
    v20 = 80;
LABEL_90:
    WPP_SF_D(*(_QWORD *)(v19 + 16), v20, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v18);
    goto LABEL_91;
  }
  if ( v32 )
  {
    v33 = MbaeClientHardwareIdGenerator::Create(3LL, &v45);
    v9 = v33;
    if ( v33 >= 0 )
      goto LABEL_100;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x51u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v33);
    }
  }
  if ( v9 < 0 )
    goto LABEL_91;
LABEL_100:
  v34 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *, __int64 *))(*(_QWORD *)v44 + 8LL))(
          v44,
          a4,
          0LL,
          &v48,
          &v42);
  v9 = v34;
  if ( v34 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x52u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v34);
  }
  if ( v48 > 0 )
  {
    v35 = 0LL;
    while ( 1 )
    {
      ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, *(const OLECHAR **)(v35 + v42));
      v36 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                            v43,
                            (const struct ATL::CComBSTR *)bstrString) == 0;
      SysFreeString(bstrString[0]);
      if ( v36 )
        break;
      LODWORD(v10) = v10 + 1;
      v35 += 8LL;
      if ( (int)v10 >= v48 )
        goto LABEL_109;
    }
    v9 = -2147024882;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
      || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
    {
      goto LABEL_13;
    }
    WPP_SF_D(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x53u,
      &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
      -2147024882);
  }
LABEL_109:
  if ( v9 >= 0 )
  {
    if ( !v32 )
      goto LABEL_120;
    v37 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *, __int64 *))(*(_QWORD *)v45 + 8LL))(
            v45,
            v32,
            0LL,
            &v48,
            &v42);
    v9 = v37;
    if ( v37 < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x54u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v37);
    }
    v38 = 0;
    if ( v48 > 0 )
    {
      v39 = 0LL;
      while ( 1 )
      {
        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, *(const OLECHAR **)(v39 + v42));
        v40 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                              v43,
                              (const struct ATL::CComBSTR *)bstrString) == 0;
        SysFreeString(bstrString[0]);
        if ( v40 )
          break;
        ++v38;
        v39 += 8LL;
        if ( v38 >= v48 )
          goto LABEL_120;
      }
      v9 = -2147024882;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_91;
      }
      WPP_SF_D(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x55u,
        &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids,
        -2147024882);
      v14 = v47;
    }
    else
    {
LABEL_120:
      v14 = v47;
    }
    goto LABEL_121;
  }
LABEL_13:
  v14 = v47;
LABEL_14:
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(v43);
LABEL_15:
  if ( v44 )
    (**(void (__fastcall ***)(__int64, __int64))v44)(v44, 1LL);
  if ( v45 )
    (**(void (__fastcall ***)(__int64, __int64))v45)(v45, 1LL);
  if ( v14 )
    (**(void (__fastcall ***)(BSTR, __int64))v14)(v14, 1LL);
LABEL_132:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x56u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  }
  return (unsigned int)v9;
}
