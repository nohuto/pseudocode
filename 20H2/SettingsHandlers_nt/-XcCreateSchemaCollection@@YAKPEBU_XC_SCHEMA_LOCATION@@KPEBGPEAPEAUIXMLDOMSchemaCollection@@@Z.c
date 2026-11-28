/*
 * XREFs of ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1802038AC
 * Callers:
 *     WpCreateProfileSchemaCollection @ 0x180205810 (WpCreateProfileSchemaCollection.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z @ 0x180205180 (-AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XcCreateSchemaCollection(
        const struct _XC_SCHEMA_LOCATION *a1,
        __int64 a2,
        char *a3,
        struct IXMLDOMSchemaCollection **a4)
{
  unsigned int v4; // r14d
  OLECHAR *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rsi
  HRESULT Instance; // eax
  __int64 v12; // r15
  char *v13; // r12
  wchar_t **v14; // rsi
  int v15; // eax
  const OLECHAR *v16; // rdi
  BSTR v17; // rdi
  __int64 v18; // rax
  int v19; // eax
  struct IXMLDOMSchemaCollection *v20; // rax
  VARIANTARG pvarg; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v23[5]; // [rsp+50h] [rbp-B8h] BYREF
  OLECHAR psz[264]; // [rsp+78h] [rbp-90h] BYREF

  v4 = 0;
  *(_QWORD *)&pvarg.vt = 0LL;
  VariantInit((VARIANTARG *)&pvarg.decVal.8);
  v7 = 0LL;
  v8 = StringCchCopyW((char *)psz, 260LL, a3);
  v9 = v8;
  if ( (v8 & 0x1FFF0000) == 0x70000 )
    v9 = (unsigned __int16)v8;
  if ( v8 >= 0 )
    v9 = 0;
  if ( !v9 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( psz[v10] );
    Instance = CoCreateInstance(&CLSID_XMLSchemaCache60, 0LL, 1u, &IID_IXMLDOMSchemaCollection, (LPVOID *)&pvarg);
    v9 = Instance;
    if ( (Instance & 0x1FFF0000) == 0x70000 )
      v9 = (unsigned __int16)Instance;
    if ( Instance >= 0 )
      v9 = 0;
    if ( !v9 )
    {
      v12 = 260 - v10;
      v13 = (char *)&psz[v10];
      v14 = off_180297650;
      while ( 1 )
      {
        v15 = StringCchCopyW(v13, v12, (char *)v14[1]);
        v9 = v15;
        if ( (v15 & 0x1FFF0000) == 0x70000 )
          v9 = (unsigned __int16)v15;
        if ( v15 >= 0 )
          v9 = 0;
        if ( v9 )
          break;
        v16 = (const OLECHAR *)*v14;
        SysFreeString(v7);
        v7 = 0LL;
        v17 = SysAllocString(v16);
        if ( v17 )
        {
          SysFreeString(0LL);
          v7 = v17;
        }
        if ( VariantClear((VARIANTARG *)&pvarg.decVal.8) >= 0 )
          AtlAssignNoThrow((struct ATL::CComVariant *)&pvarg.decVal.8, psz);
        v9 = 8;
        if ( !v7 || pvarg.iVal != 8 || !pvarg.pRecInfo )
          break;
        v18 = **(_QWORD **)&pvarg.vt;
        *(_OWORD *)&v23[1] = *(_OWORD *)&pvarg.decVal.Lo32;
        v23[3] = v23[0];
        v19 = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, _QWORD *))(v18 + 56))(*(_QWORD *)&pvarg.vt, v7, &v23[1]);
        v9 = v19;
        if ( (v19 & 0x1FFF0000) == 0x70000 )
          v9 = (unsigned __int16)v19;
        if ( v19 >= 0 )
          v9 = 0;
        if ( v9 )
          break;
        ++v4;
        v14 += 2;
        if ( v4 >= 8 )
        {
          v20 = *(struct IXMLDOMSchemaCollection **)&pvarg.vt;
          *(_QWORD *)&pvarg.vt = 0LL;
          *a4 = v20;
          break;
        }
      }
    }
  }
  SysFreeString(v7);
  VariantClear((VARIANTARG *)&pvarg.decVal.8);
  if ( *(_QWORD *)&pvarg.vt )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&pvarg.vt + 16LL))(*(_QWORD *)&pvarg.vt);
  return v9;
}
