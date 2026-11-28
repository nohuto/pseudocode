/*
 * XREFs of ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18020F260
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18020F7DC (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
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
  unsigned int *v7; // rsi
  signed int StdMarshaler; // ebx
  unsigned int *v13; // r14
  unsigned int v14; // ecx
  int v15; // edx
  int v16; // r8d
  unsigned int v17; // eax
  void *v18; // rcx
  void *v20; // [rsp+40h] [rbp-38h] BYREF

  v7 = a7;
  v20 = 0LL;
  *a7 = 0;
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, a2, &v20);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, const struct _GUID *, void *, _QWORD, void *, unsigned int, unsigned int **))(*(_QWORD *)v20 + 32LL))(
                     v20,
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
        v14 = *v13;
        v15 = -1;
        v16 = -1;
        v17 = *v13 + 4;
        if ( v17 >= *v13 )
          v16 = *v13 + 4;
        StdMarshaler = v17 < v14 ? 0x80070216 : 0;
        if ( v17 >= v14 )
        {
          if ( v16 + (int)a7 >= (unsigned int)a7 )
            v15 = v16 + (_DWORD)a7;
          StdMarshaler = v16 + (int)a7 < (unsigned int)a7 ? 0x80070216 : 0;
          *v7 = v15;
        }
      }
    }
  }
  v18 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)StdMarshaler;
}
