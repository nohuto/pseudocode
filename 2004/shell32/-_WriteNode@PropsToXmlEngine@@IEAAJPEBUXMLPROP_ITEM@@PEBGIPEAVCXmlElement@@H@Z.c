/*
 * XREFs of ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x180494844
 * Callers:
 *     ?Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180491258 (-Process@PropsToXmlEngine@@QEAAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z @ 0x180494820 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180494D18 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x18048EAC8 (--1CXPContext@@QEAA@XZ.c)
 *     ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z @ 0x180490DD0 (-InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z.c)
 *     ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z @ 0x1804931E8 (-_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x180494550 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 *     ?_WritePropvarText@PropsToXmlEngine@@IEAAJPEAUtagPROPVARIANT@@H@Z @ 0x180494C9C (-_WritePropvarText@PropsToXmlEngine@@IEAAJPEAUtagPROPVARIANT@@H@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180494EE4 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PropsToXmlEngine::_WriteNode(
        struct CXPContext **this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct CXmlElement *a5,
        int a6)
{
  int PropValue; // ebx
  __int64 v11; // rcx
  int *v12; // rax
  int v13; // eax
  int *v14; // rax
  int v15; // eax
  __int64 v16; // rax
  PROPVARIANT pvar; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v19[56]; // [rsp+50h] [rbp-49h] BYREF
  IUnknown *ppunk; // [rsp+88h] [rbp-11h] BYREF

  memset_0(v19, 0, 0x48uLL);
  IUnknown_Set(&ppunk, 0LL);
  PropValue = CXPContext::InitForWriting((CXPContext *)v19, *this, a2, a4, a5);
  if ( PropValue >= 0 )
  {
    *this = (struct CXPContext *)v19;
    memset(&pvar, 0, sizeof(pvar));
    PropValue = PropsToXmlEngine::_GetPropValue((__int64 ***)this, a2, a3, &pvar);
    if ( PropValue >= 0 )
    {
      if ( (unsigned int)(*((_DWORD *)a2 + 2) - 6) <= 1
        || pvar.vt
        || (v11 = *((_QWORD *)*this + 2)) != 0
        && ((v12 = *(int **)(v11 + 16)) == 0LL ? (v13 = 0) : (v13 = *v12),
            v13 || ((v14 = *(int **)(v11 + 24)) == 0LL ? (v15 = 0) : (v15 = *v14), v15)) )
      {
        *((_QWORD *)*this + 3) = a2;
        PropValue = PropsToXmlEngine::_WriteAttributes((PropsToXmlEngine *)this, a2, a3, &pvar);
        if ( PropValue >= 0 )
        {
          PropValue = PropsToXmlEngine::_WritePropvarText((PropsToXmlEngine *)this, &pvar, a6);
          if ( PropValue >= 0 )
          {
            PropValue = PropsToXmlEngine::_WriteSubNodes((PropsToXmlEngine *)this, a2);
            if ( PropValue >= 0 && !*((_QWORD *)*this + 3) )
            {
              v16 = *((_QWORD *)*this + 1);
              if ( !v16 || *(_DWORD *)(v16 + 8) == 6 && *(_BYTE *)(v16 + 56) )
                PropValue = (*(__int64 (__fastcall **)(struct CXPContext *))(*(_QWORD *)this[1] + 120LL))(this[1]);
            }
          }
        }
        PropVariantClear(&pvar);
      }
    }
    *this = *(struct CXPContext **)*this;
  }
  CXPContext::~CXPContext((CXPContext *)v19);
  return (unsigned int)PropValue;
}
