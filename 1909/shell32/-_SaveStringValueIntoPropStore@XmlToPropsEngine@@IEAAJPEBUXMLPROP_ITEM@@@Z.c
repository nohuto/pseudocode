/*
 * XREFs of ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18046C58C
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x18046BCD0 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x18046C0B4 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU3@@Z @ 0x18046B3B4 (-_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIA.c)
 */

__int64 __fastcall XmlToPropsEngine::_SaveStringValueIntoPropStore(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2)
{
  _QWORD *v2; // rdi
  int v4; // r14d
  _DWORD *v5; // rbx
  _DWORD *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  XmlToPropsEngine *v9; // rcx
  __int64 v10; // rbx
  int v11; // eax
  PROPVARIANT *p_pvar; // r8
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  struct tagPROPVARIANT v15; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v2 = *(_QWORD **)this;
  v4 = 0;
  while ( !v2[7] )
    v2 = (_QWORD *)*v2;
  v5 = (_DWORD *)((char *)a2 + 8);
  if ( !v2[5] )
  {
    v6 = (_DWORD *)((char *)a2 + 8);
    goto LABEL_9;
  }
  if ( *v5 != 3 )
  {
    v6 = (_DWORD *)((char *)a2 + 8);
    if ( *v5 != 4 )
    {
LABEL_9:
      v5 = v6;
      if ( !v2[4] )
        return (unsigned int)v4;
      v7 = *v6;
      if ( v7 != 1 && v7 != 2 )
        return (unsigned int)v4;
    }
  }
  v8 = *((_QWORD *)this + 1);
  v15.vt = 31;
  v4 = (*(__int64 (__fastcall **)(__int64, ULONG *, _QWORD))(*(_QWORD *)v8 + 128LL))(v8, &v15.ulVal, 0LL);
  if ( v4 >= 0 )
  {
    v9 = (XmlToPropsEngine *)(unsigned int)(*v5 - 1);
    if ( (unsigned int)v9 <= 1 )
    {
      if ( *((_DWORD *)a2 + 6) == 1
        && (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))v2[4])(
             v2[4],
             &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
             &v14) >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)v14 + 32LL))(
                v14,
                *((_QWORD *)a2 + 4),
                &v15);
        goto LABEL_24;
      }
      v4 = XmlToPropsEngine::_ConvertStringValueToCanonicalType(
             v9,
             *((const struct _tagpropertykey **)a2 + 4),
             &v15,
             &pvar);
      if ( v4 >= 0 )
      {
        p_pvar = &pvar;
        if ( v4 )
          p_pvar = &v15;
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPVARIANT *))(*(_QWORD *)v2[4] + 48LL))(
               v2[4],
               *((_QWORD *)a2 + 4),
               p_pvar);
        PropVariantClear(&pvar);
      }
    }
    else if ( (unsigned int)(*v5 - 3) <= 1 )
    {
      v10 = *((_QWORD *)a2 + 4);
      if ( !v10 )
        v10 = *((_QWORD *)a2 + 2);
      if ( *((_DWORD *)a2 + 6) == 1
        && (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))v2[5])(
             v2[5],
             &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
             &v14) >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v14 + 48LL))(
                v14,
                v10,
                &v15);
LABEL_24:
        v4 = v11;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        return (unsigned int)v4;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v2[5] + 32LL))(
                             v2[5],
                             v10,
                             &v15);
    }
  }
  return (unsigned int)v4;
}
