/*
 * XREFs of ?InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z @ 0x180231458
 * Callers:
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180233068 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800C8F10 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InitDOMandLoadFile(struct IXMLDOMDocument2 **a1)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  int v4; // eax
  IRecordInfo *v5; // rbx
  __int64 v6; // rcx
  USHORT v7; // dx
  __int64 v8; // rcx
  USHORT v9; // dx
  struct IXMLDOMDocument2 *v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h]
  __int64 v17; // [rsp+68h] [rbp-A0h]
  _QWORD v18[5]; // [rsp+70h] [rbp-98h] BYREF
  WCHAR Dst[264]; // [rsp+98h] [rbp-70h] BYREF

  v17 = -2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  }
  memset_0(Dst, 0, 0x208uLL);
  if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\ApnDatabase.xml", Dst, 0x104u) )
  {
    ppv = 0LL;
    LOWORD(v13) = 0;
    v2 = CoCreateInstance(
           &GUID_88d96a05_f192_11d4_a65f_0040963251e5,
           0LL,
           1u,
           &GUID_2933bf95_7b36_11d2_b20e_00c04f983e60,
           &ppv);
    v3 = v2;
    if ( v2 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v2);
      }
      goto LABEL_36;
    }
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 504LL))(ppv, 0LL);
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 544LL))(ppv, 0LL);
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 560LL))(ppv, 0LL);
    *(_QWORD *)&pvarg.vt = 0LL;
    v4 = ATL::CComBSTR::Append((ATL::CComBSTR *)&pvarg, (const unsigned __int16 *)Dst);
    v3 = v4;
    v5 = *(IRecordInfo **)&pvarg.vt;
    if ( v4 < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_35;
      }
      v7 = 12;
      goto LABEL_21;
    }
    VariantInit((VARIANTARG *)&pvarg.decVal.8);
    pvarg.iVal = 8;
    pvarg.pRecInfo = v5;
    *(_OWORD *)&v18[1] = *(_OWORD *)&pvarg.decVal.Lo32;
    v18[3] = v16;
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, __int64 *))(*(_QWORD *)ppv + 464LL))(ppv, &v18[1], &v13);
    v3 = v4;
    if ( v4 < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_35;
      }
      v7 = 13;
LABEL_21:
      WPP_SF_D(*(_QWORD *)(v6 + 16), v7, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids, v4);
LABEL_35:
      SysFreeString((BSTR)v5);
LABEL_36:
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      v11 = WPP_GLOBAL_Control;
      goto LABEL_44;
    }
    if ( v4 == 1 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_33;
      }
      v9 = 14;
    }
    else
    {
      if ( (_WORD)v13 == 0xFFFF )
      {
        v10 = (struct IXMLDOMDocument2 *)ppv;
        ppv = 0LL;
        *a1 = v10;
        goto LABEL_35;
      }
      v8 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_33;
      }
      v9 = 15;
    }
    WPP_SF_(*(_QWORD *)(v8 + 16), v9, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
LABEL_33:
    v3 = -2147467259;
    goto LABEL_35;
  }
  v11 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x10u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
    v11 = WPP_GLOBAL_Control;
  }
  v3 = -2147467259;
LABEL_44:
  if ( (_UNKNOWN *)v11 != &WPP_GLOBAL_Control && *(_BYTE *)(v11 + 25) >= 5u && (*(_DWORD *)(v11 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v11 + 16), 0x11u, &WPP_6d628af73b9c33793194bbdc3847184b_Traceguids);
  return v3;
}
