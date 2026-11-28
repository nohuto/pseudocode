/*
 * XREFs of ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802025BC
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180203F84 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802001D0 (-XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1802002AC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180200788 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802009C8 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802017CC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180201844 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1802020E8 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     memcpy_0 @ 0x1802358D8 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseSSIDConfig(
        struct IXMLDOMNode *a1,
        struct _DOT11_AC_PROFILE *a2,
        struct IXMLDOMNode *a3,
        int *a4)
{
  struct IXMLDOMNodeList *v4; // rdi
  struct IXMLDOMNodeList *v5; // rsi
  struct IXMLDOMNodeList *v6; // rbx
  void *v7; // r15
  unsigned __int8 *v8; // r13
  unsigned int FirstNode; // r14d
  int Nodes; // eax
  int v12; // ecx
  int v13; // eax
  unsigned int i; // ecx
  int v15; // edx
  unsigned int v16; // ecx
  signed int v17; // r14d
  unsigned __int64 v18; // rax
  _WORD *v19; // rax
  _DWORD *v20; // r12
  DWORD LastError; // eax
  int v22; // r12d
  unsigned int v23; // r14d
  __int64 v24; // r14
  unsigned int v25; // ecx
  unsigned int v26; // edx
  int v27; // r14d
  __int64 v28; // rcx
  int v29; // eax
  unsigned int v30; // r14d
  unsigned __int64 v31; // rax
  _WORD *v32; // rax
  IXMLDOMNode v33; // [rsp+48h] [rbp-29h] BYREF
  int v34; // [rsp+50h] [rbp-21h] BYREF
  void *lpMem; // [rsp+58h] [rbp-19h] BYREF
  struct IXMLDOMNode *v36; // [rsp+60h] [rbp-11h] BYREF
  struct IXMLDOMNodeList *v37; // [rsp+68h] [rbp-9h] BYREF
  int v38; // [rsp+70h] [rbp-1h] BYREF
  int v39; // [rsp+74h] [rbp+3h]
  struct IXMLDOMNodeList *v40; // [rsp+78h] [rbp+7h] BYREF
  struct IXMLDOMNodeList *v41; // [rsp+80h] [rbp+Fh] BYREF
  struct IXMLDOMNode *v42[8]; // [rsp+88h] [rbp+17h] BYREF
  void *v45; // [rsp+F0h] [rbp+7Fh] BYREF

  HIDWORD(v45) = HIDWORD(a4);
  v42[1] = (struct IXMLDOMNode *)-2LL;
  v36 = 0LL;
  v4 = 0LL;
  v41 = 0LL;
  v5 = 0LL;
  v37 = 0LL;
  v42[0] = 0LL;
  v6 = 0LL;
  v40 = 0LL;
  LODWORD(v45) = 0;
  v33.__vftable = (IXMLDOMNode_vtbl *)1;
  v7 = 0LL;
  v8 = 0LL;
  lpMem = 0LL;
  FirstNode = XcGetFirstNode(a1, (const OLECHAR *)L"WLANProfile:SSIDConfig", &v36);
  if ( FirstNode == 1168 )
    FirstNode = 1206;
  if ( !FirstNode )
  {
    FirstNode = XcGetNodes(v36, (const OLECHAR *)L"WLANProfile:SSID", &v41, &v38);
    if ( FirstNode )
    {
LABEL_7:
      v4 = v41;
      goto LABEL_8;
    }
    if ( v38 < 1 )
    {
      FirstNode = 1206;
      goto LABEL_7;
    }
    Nodes = XcGetNodes(v36, (const OLECHAR *)L"WLANProfileV2:SSID", &v37, &v34);
    v12 = v34;
    if ( Nodes )
      v12 = 0;
    v39 = v12;
    v13 = XcGetFirstNode(v36, (const OLECHAR *)L"WLANProfileV2:SSIDBinaryList", v42);
    v4 = v41;
    v5 = v37;
    if ( !v13 )
    {
      FirstNode = XcGetNodeHexBinaryValue(
                    v36,
                    (const OLECHAR *)L"WLANProfileV2:SSIDBinaryList",
                    (unsigned __int8 **)&lpMem,
                    (unsigned int *)&v33.__vftable + 1);
      v8 = (unsigned __int8 *)lpMem;
      if ( FirstNode )
        goto LABEL_72;
      for ( i = 0; i < HIDWORD(v33.__vftable); i = v16 + 1 )
      {
        v15 = *((unsigned __int8 *)lpMem + i);
        if ( (unsigned int)(v15 - 1) > 0x1F )
          goto LABEL_32;
        v16 = v15 + i;
        if ( v16 >= HIDWORD(v33.__vftable) )
          goto LABEL_32;
        LODWORD(v45) = (_DWORD)v45 + 1;
      }
    }
    v34 = v38 + v39;
    v17 = v38 + v39 + (_DWORD)v45;
    if ( (unsigned int)v17 > 0x2810 )
    {
LABEL_32:
      FirstNode = 1206;
      goto LABEL_72;
    }
    v18 = 36LL * v17;
    if ( !is_mul_ok(v17, 0x24uLL) || v18 >= 0xFFFFFFFFFFFFFFF4uLL )
    {
      FirstNode = 534;
      goto LABEL_72;
    }
    v19 = Xc_Process_user_allocate(v18 + 12);
    v20 = v19;
    lpMem = v19;
    if ( !v19 )
    {
      LastError = GetLastError();
      goto LABEL_55;
    }
    *v19 = 384;
    v19[1] = 48;
    *((_DWORD *)v19 + 1) = v17;
    *((_DWORD *)v19 + 2) = v17;
    v37 = v4;
    if ( v4 )
      ((void (__fastcall *)(struct IXMLDOMNodeList *))v4->AddRef)(v4);
    v22 = v38;
    FirstNode = XwpParseSSIDConfigSSIDNodes(v38, &v37, (__int64 *)&lpMem, 0, 1, a3, &v33);
    if ( FirstNode )
      goto LABEL_66;
    v23 = v39;
    if ( v39 > 0 )
    {
      v37 = v5;
      if ( v5 )
        ((void (__fastcall *)(struct IXMLDOMNodeList *))v5->AddRef)(v5);
      FirstNode = XwpParseSSIDConfigSSIDNodes(v23, &v37, (__int64 *)&lpMem, v22, 0, a3, &v33);
      if ( FirstNode )
      {
LABEL_66:
        v20 = lpMem;
        goto LABEL_67;
      }
    }
    v20 = lpMem;
    if ( (int)v45 > 0 )
    {
      v24 = 0LL;
      v25 = HIDWORD(v33.__vftable);
      if ( HIDWORD(v33.__vftable) )
      {
        while ( 1 )
        {
          v26 = v8[v24];
          LODWORD(v45) = v26;
          if ( v26 - 1 > 0x1F || v26 + (unsigned int)v24 >= v25 )
            break;
          v27 = v24 + 1;
          v28 = 9LL * (unsigned int)v34++;
          v20[v28 + 3] = v26;
          memcpy_0(&v20[v28 + 4], &v8[v27], v26);
          v24 = (unsigned int)((_DWORD)v45 + v27);
          v25 = HIDWORD(v33.__vftable);
          if ( (unsigned int)v24 >= HIDWORD(v33.__vftable) )
            goto LABEL_45;
        }
        FirstNode = 1206;
        goto LABEL_67;
      }
    }
LABEL_45:
    v29 = XcGetNodes(v36, (const OLECHAR *)L"WLANProfileV2:SSIDPrefix", &v40, (int *)&v45);
    v6 = v40;
    if ( !v29 )
    {
      v30 = (unsigned int)v45;
      if ( (int)v45 > 0 )
      {
        if ( (unsigned int)v45 > 0x20 )
        {
          FirstNode = 1206;
LABEL_49:
          v6 = v40;
LABEL_67:
          if ( v20 )
            Xc_Process_user_free(v20);
          if ( v7 )
            Xc_Process_user_free(v7);
          goto LABEL_72;
        }
        v31 = 36LL * (int)v45;
        if ( !is_mul_ok((int)v45, 0x24uLL) || v31 >= 0xFFFFFFFFFFFFFFF4uLL )
        {
          FirstNode = 534;
          goto LABEL_49;
        }
        v32 = Xc_Process_user_allocate(v31 + 12);
        v7 = v32;
        v45 = v32;
        if ( !v32 )
        {
          LastError = GetLastError();
          v6 = v40;
LABEL_55:
          FirstNode = LastError;
          if ( LastError )
            goto LABEL_67;
LABEL_72:
          if ( v8 )
            Xc_Process_user_free(v8);
          goto LABEL_8;
        }
        *v32 = 384;
        v32[1] = 48;
        *((_DWORD *)v32 + 1) = v30;
        *((_DWORD *)v32 + 2) = v30;
        v37 = v6;
        if ( v6 )
          ((void (__fastcall *)(struct IXMLDOMNodeList *))v6->AddRef)(v6);
        FirstNode = XwpParseSSIDConfigSSIDNodes(v30, &v37, (__int64 *)&v45, 0, 0, a3, &v33);
        v7 = v45;
        if ( FirstNode )
          goto LABEL_67;
      }
    }
    FirstNode = XcGetNodeEnumValue(
                  v36,
                  (const OLECHAR *)L"WLANProfile:nonBroadcast",
                  (LPCWSTR *)&off_180292CF0,
                  4u,
                  (unsigned int *)&v33,
                  1,
                  0,
                  (int *)&v45);
    if ( !FirstNode )
    {
      if ( (_DWORD)v45 )
      {
        *((_DWORD *)a2 + 1) |= 4u;
        if ( LODWORD(v33.__vftable) != FirstNode )
          *((_DWORD *)a2 + 6) |= 2u;
      }
      *((_QWORD *)a2 + 1) = v20;
      *((_QWORD *)a2 + 5) = v7;
      goto LABEL_72;
    }
    goto LABEL_67;
  }
LABEL_8:
  if ( v6 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v6->Release)(v6);
  if ( v42[0] )
    ((void (__fastcall *)(struct IXMLDOMNode *))v42[0]->Release)(v42[0]);
  if ( v5 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v5->Release)(v5);
  if ( v4 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v4->Release)(v4);
  if ( v36 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v36->Release)(v36);
  return FirstNode;
}
