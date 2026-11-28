/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1801E1F80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800B0CAC (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800D8CFC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E22AC (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::MarshalInterface(
        CWrlLightweightHandlerBase *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  HRESULT StdMarshaler; // esi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  void *v14; // rdi
  void *v15; // rcx
  HRESULT v16; // eax
  void *v17; // rcx
  void *v19; // [rsp+40h] [rbp-30h] BYREF
  void *v20; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-10h] BYREF

  v19 = 0LL;
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, a2, &v19);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, struct _GUID *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v19 + 40LL))(
                     v19,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7);
    if ( StdMarshaler >= 0 )
    {
      StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, const struct _GUID *, void *, _QWORD, void *, unsigned int, char *))(*(_QWORD *)this + 80LL))(
                       this,
                       a3,
                       a4,
                       a5,
                       a6,
                       a7,
                       (char *)this + 16);
      if ( StdMarshaler >= 0 )
      {
        StdMarshaler = IStream_Write((IStream *)a2, (char *)this + 16, 4u);
        if ( StdMarshaler >= 0 )
        {
          StdMarshaler = (*(__int64 (__fastcall **)(struct _GUID *, _QWORD, __int64, __int64 *))(*(_QWORD *)&a2->Data1
                                                                                               + 40LL))(
                           a2,
                           0LL,
                           1LL,
                           &v22);
          if ( StdMarshaler >= 0 )
          {
            StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, struct _GUID *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)this + 88LL))(
                             this,
                             a2,
                             a3,
                             a4,
                             a5,
                             a6,
                             a7);
            if ( StdMarshaler >= 0 )
            {
              StdMarshaler = (*(__int64 (__fastcall **)(struct _GUID *, _QWORD, __int64, __int64 *))(*(_QWORD *)&a2->Data1 + 40LL))(
                               a2,
                               0LL,
                               1LL,
                               &v21);
              if ( StdMarshaler >= 0 )
              {
                v12 = *((unsigned int *)this + 4);
                if ( v21 - v22 <= v12 )
                {
                  if ( v21 - v22 < v12 )
                  {
                    if ( v21 - v22 > v12 || (v13 = v12 - (v21 - v22), v13 > 0xFFFFFFFF) )
                    {
                      StdMarshaler = -2147024362;
                    }
                    else
                    {
                      v14 = 0LL;
                      v20 = 0LL;
                      StdMarshaler = ULongLongMult((unsigned int)v13, 1uLL, &v23);
                      if ( StdMarshaler >= 0 )
                      {
                        v16 = CTCoAllocPolicy::Alloc(v15, 1, v23, &v20);
                        v14 = v20;
                        StdMarshaler = v16;
                      }
                      if ( StdMarshaler >= 0 )
                        StdMarshaler = IStream_Write((IStream *)a2, v14, v13);
                      CoTaskMemFree(v14);
                    }
                  }
                }
                else
                {
                  StdMarshaler = -2147467259;
                }
              }
            }
          }
        }
      }
    }
  }
  v17 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)StdMarshaler;
}
