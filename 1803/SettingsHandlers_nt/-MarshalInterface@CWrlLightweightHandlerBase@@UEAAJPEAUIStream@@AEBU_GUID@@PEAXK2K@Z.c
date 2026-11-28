/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x18020DCD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800911F8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800AEBFC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18020E018 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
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
  HRESULT StdMarshaler; // edi
  void *v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  ULONG v16; // r14d
  void *v17; // rcx
  HRESULT v18; // eax
  void *v19; // rcx
  void *v21; // [rsp+40h] [rbp-30h] BYREF
  void *v22; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-10h] BYREF

  v21 = 0LL;
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, a2, &v21);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, struct _GUID *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v21 + 40LL))(
                     v21,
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
          v12 = 0LL;
          StdMarshaler = (*(__int64 (__fastcall **)(struct _GUID *, _QWORD, __int64, __int64 *))(*(_QWORD *)&a2->Data1
                                                                                               + 40LL))(
                           a2,
                           0LL,
                           1LL,
                           &v24);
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
                               &v23);
              if ( StdMarshaler >= 0 )
              {
                v13 = v23 - v24;
                v14 = *((unsigned int *)this + 4);
                if ( v23 - v24 <= v14 )
                {
                  if ( v23 - v24 < v14 )
                  {
                    v15 = v14 < v13 ? -1LL : v14 - v13;
                    StdMarshaler = v14 < v13 ? 0x80070216 : 0;
                    if ( v14 >= v13 )
                    {
                      v16 = -1;
                      if ( v15 <= 0xFFFFFFFF )
                        v16 = v15;
                      StdMarshaler = v15 > 0xFFFFFFFF ? 0x80070216 : 0;
                      if ( v15 <= 0xFFFFFFFF )
                      {
                        v22 = 0LL;
                        StdMarshaler = ULongLongMult(v16, 1uLL, &v25);
                        if ( StdMarshaler >= 0 )
                        {
                          v18 = CTCoAllocPolicy::Alloc(v17, 1, v25, &v22);
                          v12 = v22;
                          StdMarshaler = v18;
                        }
                        if ( StdMarshaler >= 0 )
                          StdMarshaler = IStream_Write((IStream *)a2, v12, v16);
                        CoTaskMemFree(v12);
                      }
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
  v19 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)StdMarshaler;
}
