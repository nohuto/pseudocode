/*
 * XREFs of ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1801E2AE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E301C (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::GetMarshalSizeMax(
        CWrlLightweightHandlerBase *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // r14
  signed int StdMarshaler; // ebx
  unsigned int *v13; // rsi
  unsigned int v14; // edx
  unsigned int v15; // eax
  int v16; // edx
  void *v17; // rcx
  void *v19; // [rsp+40h] [rbp-38h] BYREF

  v7 = a7;
  v19 = 0LL;
  *a7 = 0;
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, a2, &v19);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, const struct _GUID *, void *, _QWORD, void *, unsigned int, unsigned int **))(*(_QWORD *)v19 + 32LL))(
                     v19,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     &a7);
    if ( StdMarshaler >= 0 )
    {
      v13 = (unsigned int *)((char *)this + 16);
      StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, const struct _GUID *, void *, _QWORD, void *, unsigned int, char *))(*(_QWORD *)this + 80LL))(
                       this,
                       a2,
                       a3,
                       a4,
                       a5,
                       a6,
                       (char *)this + 16);
      if ( StdMarshaler >= 0 )
      {
        v14 = *v13 + 4;
        if ( v14 < *v13 )
        {
          StdMarshaler = -2147024362;
        }
        else
        {
          v15 = v14 + (_DWORD)a7;
          v16 = -1;
          if ( v15 >= (unsigned int)a7 )
            v16 = v15;
          StdMarshaler = v15 < (unsigned int)a7 ? 0x80070216 : 0;
          *v7 = v16;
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
