/*
 * XREFs of ?_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU3@@Z @ 0x1803FAA48
 * Callers:
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1803FBB40 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XmlToPropsEngine::_ConvertStringValueToCanonicalType(
        XmlToPropsEngine *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT v6; // ebx
  BYTE *pData; // xmm1_8
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  __int16 v10; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvarDest; // [rsp+30h] [rbp-20h] BYREF

  *(_OWORD *)&a4->vt = 0uLL;
  a4->bstrblobVal.pData = 0LL;
  if ( PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
  {
    return 1;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int16 *))(*(_QWORD *)ppv + 40LL))(ppv, &v10);
    if ( v6 >= 0 )
    {
      if ( v10 == 31 || v10 == 8 )
      {
        v6 = 1;
      }
      else
      {
        v6 = PropVariantCopy(&pvarDest, a3);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)ppv + 168LL))(ppv, &pvarDest);
          if ( v6 >= 0 )
          {
            pData = pvarDest.bstrblobVal.pData;
            *(_OWORD *)&a4->vt = *(_OWORD *)&pvarDest.vt;
            *(_QWORD *)&pvarDest.vt = 0LL;
            a4->bstrblobVal.pData = pData;
            *(_OWORD *)&pvarDest.decVal.Lo32 = 0uLL;
          }
          PropVariantClear(&pvarDest);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
