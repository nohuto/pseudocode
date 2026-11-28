/*
 * XREFs of ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@Z @ 0x1802F77EC
 * Callers:
 *     ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1802F50F0 (-ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18001FBF8 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::_CopyUnmodifiedValues(
        CPartialPropertyChangeOperation *this,
        struct IMultipleValues *a2,
        struct IMultipleValues **a3,
        int *a4)
{
  int v8; // ebx
  unsigned int v9; // edi
  int v10; // eax
  struct IMultipleValues *v11; // rax
  void *v13; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v14[4]; // [rsp+28h] [rbp-38h] BYREF
  int v15; // [rsp+2Ch] [rbp-34h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  *a3 = 0LL;
  v8 = CMultipleValues_CreateInstance(
         0LL,
         (const struct _tagpropertykey *)((char *)this + 32),
         &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
         &v13);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = 0;
  v8 = (*(__int64 (__fastcall **)(struct IMultipleValues *, int *))(*(_QWORD *)a2 + 96LL))(a2, &v15);
  if ( v8 < 0 )
    goto LABEL_16;
  while ( (int)v9 < v15 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IMultipleValues *, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(
           a2,
           v9,
           &pvar);
    if ( v8 >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, PROPVARIANT *, unsigned int *))(**((_QWORD **)this + 3) + 56LL))(
             *((_QWORD *)this + 3),
             &pvar,
             &v16) )
      {
        v10 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v13 + 72LL))(v13, &pvar);
LABEL_11:
        v8 = v10;
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 3) + 104LL))(
               *((_QWORD *)this + 3),
               v16,
               v14);
        if ( (v14[0] & 2) == 0 && (v14[0] & 4) == 0 )
        {
          v8 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v13 + 72LL))(v13, &pvar);
          if ( v8 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v13 + 96LL))(v13, a4);
            goto LABEL_11;
          }
        }
      }
      PropVariantClear(&pvar);
    }
    ++v9;
    if ( v8 < 0 )
      break;
  }
  if ( v8 >= 0 )
  {
    v11 = (struct IMultipleValues *)v13;
    v13 = 0LL;
    *a3 = v11;
  }
LABEL_16:
  SafeRelease<IUpdatableItemSet>((__int64 *)&v13);
  return (unsigned int)v8;
}
