/*
 * XREFs of ?_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z @ 0x180493EE8
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x18049381C (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XmlToPropsEngine::_SaveValueIntoPropStore(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        VARTYPE a4)
{
  _QWORD *v4; // rbx
  HRESULT v8; // edi
  BOOL v9; // esi
  LARGE_INTEGER v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvarSrc; // [rsp+48h] [rbp-28h] BYREF

  v4 = *(_QWORD **)this;
  v8 = 0;
  while ( !v4[7] )
    v4 = (_QWORD *)*v4;
  if ( v4[5] )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
           *((_QWORD *)this + 1),
           &v11,
           0LL);
    if ( v8 >= 0 )
    {
      v9 = a4 == 31 || a4 == 8;
      memset(&ppropvarDest, 0, sizeof(ppropvarDest));
      if ( v9 )
      {
        ppropvarDest.vt = 31;
        ppropvarDest.hVal = v11;
      }
      else
      {
        propvarSrc.vt = 31;
        propvarSrc.hVal = v11;
        v8 = PropVariantChangeType(&ppropvarDest, &propvarSrc, 0, a4);
      }
      if ( v8 >= 0 )
      {
        if ( *((_DWORD *)a2 + 6) == 1
          && (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))v4[5])(
               v4[5],
               &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
               &v12) >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, PROPVARIANT *))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 a3,
                 &ppropvarDest);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, PROPVARIANT *))(*(_QWORD *)v4[5] + 32LL))(
                 v4[5],
                 a3,
                 &ppropvarDest);
        }
        if ( !v9 )
          PropVariantClear(&ppropvarDest);
      }
    }
  }
  return (unsigned int)v8;
}
