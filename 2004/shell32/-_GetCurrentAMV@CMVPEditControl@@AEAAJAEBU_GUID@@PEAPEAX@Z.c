/*
 * XREFs of ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180331134
 * Callers:
 *     ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033100C (-_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180335EB0 (-v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18032D898 (-CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x18032DD08 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x18032DEA4 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18032FAB0 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180334DA0 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 */

__int64 __fastcall CMVPEditControl::_GetCurrentAMV(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v5; // rcx
  int i; // ebx
  unsigned int v7; // edi
  int v8; // r13d
  unsigned int v9; // r14d
  __int64 v10; // rcx
  unsigned int v11; // esi
  __int64 (__fastcall ***v12)(_QWORD); // rcx
  LPVOID v15[2]; // [rsp+38h] [rbp-91h] BYREF
  int v16; // [rsp+4Ch] [rbp-7Dh]
  void *v17; // [rsp+58h] [rbp-71h] BYREF
  CMVPToken *v18[2]; // [rsp+60h] [rbp-69h] BYREF
  _DWORD v19[6]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v20; // [rsp+88h] [rbp-41h]
  int v21; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v22; // [rsp+C4h] [rbp-5h] BYREF
  PROPVARIANT pvar; // [rsp+C8h] [rbp-1h] BYREF

  if ( *((_QWORD *)this + 49) )
  {
    i = CMVPEditControl::_TokenizeFreeText(this, (int)a2);
    if ( i >= 0 )
    {
      i = CAggregateMultipleValues_CreateInstance(v5, &v17);
      if ( i >= 0 )
      {
        v7 = 0;
        v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
        v9 = 0;
        do
        {
          if ( (int)v9 >= v8 )
            break;
          memset_0(v19, 0, 0x48uLL);
          v10 = *((_QWORD *)this + 49);
          v19[0] = 72;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64))(*(_QWORD *)v10 + 48LL))(v10, v9, v19, 1LL);
          if ( i >= 0 )
          {
            i = (**(__int64 (__fastcall ***)(__int64, GUID *, CMVPToken **))v20)(
                  v20,
                  &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                  v18);
            if ( i >= 0 )
            {
              i = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v15, (CMVPToken *)((char *)v18[0] + 24));
              if ( i >= 0 )
              {
                *(_QWORD *)&pvar.vt = 31LL;
                *(_OWORD *)&pvar.decVal.Lo32 = (unsigned __int64)v15[0];
                i = (*(__int64 (__fastcall **)(void *, PROPVARIANT *, unsigned int *))(*(_QWORD *)v17 + 56LL))(
                      v17,
                      &pvar,
                      &v22);
                if ( !i )
                {
                  i = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)v17 + 104LL))(v17, v22, &v21);
                  if ( i >= 0 && (v21 & 2) == 0 )
                  {
                    if ( v16 )
                    {
                      i = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v17 + 80LL))(v17, &pvar);
                      if ( i >= 0 )
                      {
                        --v7;
                        i = 1;
                      }
                    }
                  }
                }
                if ( i == 1 )
                {
                  i = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v17 + 64LL))(v17, v7, &pvar);
                  if ( !i )
                  {
                    if ( v16 )
                      i = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v17 + 112LL))(v17, v7, 2LL);
                    ++v7;
                  }
                }
                MVPTOKENDATA::Destroy(v15);
              }
              CMVPToken::Release(v18[0]);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          ++v9;
        }
        while ( i >= 0 );
        if ( i >= 0 )
        {
          i = (***((__int64 (__fastcall ****)(_QWORD, GUID *, CMVPToken **))this + 46))(
                *((_QWORD *)this + 46),
                &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                v18);
          if ( i >= 0 )
          {
            v11 = 0;
            for ( i = (*(__int64 (__fastcall **)(CMVPToken *, int *))(*(_QWORD *)v18[0] + 96LL))(v18[0], &v21);
                  i >= 0;
                  ++v11 )
            {
              if ( (int)v11 >= v21 )
                break;
              memset(&pvar, 0, sizeof(pvar));
              i = (*(__int64 (__fastcall **)(CMVPToken *, _QWORD, PROPVARIANT *))(*(_QWORD *)v18[0] + 88LL))(
                    v18[0],
                    v11,
                    &pvar);
              if ( i >= 0 )
              {
                i = (*(__int64 (__fastcall **)(void *, PROPVARIANT *, unsigned int *))(*(_QWORD *)v17 + 56LL))(
                      v17,
                      &pvar,
                      &v22);
                if ( i == 1 )
                {
                  i = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v17 + 64LL))(v17, v7, &pvar);
                  if ( i >= 0 )
                    i = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v17 + 112LL))(v17, v7++, 4LL);
                }
                PropVariantClear(&pvar);
              }
            }
            (*(void (__fastcall **)(CMVPToken *))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
            if ( i >= 0 )
              i = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v17)(v17, a2, a3);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
  }
  else
  {
    v12 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 47);
    if ( v12 || (v12 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 46)) != 0LL )
    {
      return (unsigned int)(**v12)(v12);
    }
    else
    {
      *a3 = 0LL;
      return (unsigned int)-2147467262;
    }
  }
  return (unsigned int)i;
}
