/*
 * XREFs of ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z @ 0x1804A7D9C
 * Callers:
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804A6D6C (-GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18002D604 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z @ 0x180197D20 (--_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComTypeInfoHolder::LoadNameCache(ATL::CComTypeInfoHolder *this, struct ITypeInfo *a2)
{
  int v4; // r14d
  ATL::CComTypeInfoHolder::stringdispid *v5; // rbx
  unsigned int v6; // eax
  __int64 v7; // r15
  __int64 v8; // rax
  unsigned __int64 v9; // kr00_8
  bool v10; // cf
  __int64 v11; // rax
  char *v12; // rax
  int v13; // eax
  unsigned int v15; // r15d
  _DWORD *v16; // r12
  struct IUnknownVtbl *lpVtbl; // rax
  OLECHAR *v18; // rcx
  UINT v19; // eax
  _DWORD *v20; // rdx
  unsigned int *v21; // rdx
  __int64 v22; // rdx
  unsigned int *v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  BSTR pbstr; // [rsp+50h] [rbp-10h] BYREF

  v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, __int64 *))a2->lpVtbl[1].QueryInterface)(a2, &v24);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    v6 = *(unsigned __int16 *)(v24 + 48);
    *((_DWORD *)this + 12) = v6;
    if ( v6 )
    {
      v7 = v6;
      v9 = v6;
      v8 = 16LL * v6;
      if ( !is_mul_ok(v9, 0x10uLL) )
        v8 = -1LL;
      v10 = __CFADD__(v8, 8LL);
      v11 = v8 + 8;
      if ( v10 )
        v11 = -1LL;
      v12 = (char *)DirectUI::HAllocAndZero((DirectUI *)v11);
      if ( v12 )
      {
        v5 = (ATL::CComTypeInfoHolder::stringdispid *)(v12 + 8);
        *(_QWORD *)v12 = v7;
        `vector constructor iterator'(
          v12 + 8,
          16LL,
          (unsigned int)v7,
          (void (__fastcall *)(char *))ATL::CComTypeInfoHolder::stringdispid::stringdispid);
      }
    }
    v13 = *((_DWORD *)this + 12);
    if ( v13 && !v5 )
    {
      *((_DWORD *)this + 12) = 0;
      return 2147942414LL;
    }
    v15 = 0;
    if ( v13 > 0 )
    {
      v16 = (_DWORD *)((char *)v5 + 12);
      while ( 1 )
      {
        v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, _QWORD, unsigned int **))a2->lpVtbl[1].Release)(a2, v15, &v23);
        if ( v4 < 0 )
          break;
        lpVtbl = a2->lpVtbl;
        pbstr = 0LL;
        v4 = ((__int64 (__fastcall *)(struct ITypeInfo *, _QWORD, BSTR *, _QWORD, _QWORD, _QWORD))lpVtbl[4].QueryInterface)(
               a2,
               *v23,
               &pbstr,
               0LL,
               0LL,
               0LL);
        if ( v4 < 0 )
        {
          if ( v5 )
            ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v5);
          v21 = v23;
          v5 = 0LL;
          *((_DWORD *)this + 12) = 0;
          ((void (__fastcall *)(struct ITypeInfo *, unsigned int *))a2->lpVtbl[6].Release)(a2, v21);
          SysFreeString(pbstr);
          goto LABEL_24;
        }
        v18 = pbstr;
        pbstr = 0LL;
        *(_QWORD *)(v16 - 3) = v18;
        v19 = SysStringLen(v18);
        v20 = v23;
        *(v16 - 1) = v19;
        *v16 = *v20;
        ((void (__fastcall *)(struct ITypeInfo *))a2->lpVtbl[6].Release)(a2);
        SysFreeString(pbstr);
        ++v15;
        v16 += 4;
        if ( (signed int)v15 >= *((_DWORD *)this + 12) )
          goto LABEL_24;
      }
      if ( v5 )
        ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v5);
      v5 = 0LL;
      *((_DWORD *)this + 12) = 0;
    }
LABEL_24:
    v22 = v24;
    *((_QWORD *)this + 5) = v5;
    ((void (__fastcall *)(struct ITypeInfo *, __int64))a2->lpVtbl[6].AddRef)(a2, v22);
  }
  return (unsigned int)v4;
}
