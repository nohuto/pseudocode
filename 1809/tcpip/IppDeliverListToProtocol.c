/*
 * XREFs of IppDeliverListToProtocol @ 0x1C0077F60
 * Callers:
 *     IppProcessDeliverList @ 0x1C0077B10 (IppProcessDeliverList.c)
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C006AADC (IppInspectLocalDatagramsIn.c)
 *     IppDereferenceNlClient @ 0x1C00AD414 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppPopGenericList @ 0x1C0181EFC (IppPopGenericList.c)
 *     WPP_SF_d_IPV4__IPV4_ @ 0x1C01878A0 (WPP_SF_d_IPV4__IPV4_.c)
 *     IppDetachNlClientComplete @ 0x1C018F560 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall IppDeliverListToProtocol(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD); // rax
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64 *); // rax
  __int64 result; // rax
  __int64 v10; // rax
  __int64 *v11; // r14
  __int64 v12; // r9
  int v13; // r10d
  __int64 v14; // rax
  __int64 v15; // rcx
  void (__fastcall *v16)(__int64 *); // rax
  int v17; // [rsp+48h] [rbp-21h]
  __int64 v18; // [rsp+70h] [rbp+7h] BYREF
  __int64 *v19; // [rsp+78h] [rbp+Fh]
  __int64 v20; // [rsp+80h] [rbp+17h] BYREF
  __int64 *v21; // [rsp+88h] [rbp+1Fh]
  __int64 v22; // [rsp+90h] [rbp+27h] BYREF
  __int64 v23; // [rsp+98h] [rbp+2Fh]
  __int64 v24; // [rsp+A0h] [rbp+37h]

  v2 = *(__int64 (__fastcall **)(_QWORD))(a1 + 8);
  v3 = a2;
  v4 = *(_QWORD **)(a1 + 56);
  v6 = *(_QWORD *)a2;
  if ( v2 )
    return v2(*(_QWORD *)a2);
  if ( (*(_BYTE *)(v4[5] + 14LL) & 8) != 0 )
  {
    v21 = &v20;
    v19 = &v18;
    v20 = 0LL;
    v18 = 0LL;
    while ( 1 )
    {
      v10 = IppPopGenericList(v3, a2, v6);
      v11 = (__int64 *)v10;
      if ( !v10 )
        break;
      v12 = *(_QWORD *)(v10 + 216);
      if ( (*(_BYTE *)(v10 + 176) & 0x10) != 0 )
        v13 = 0;
      else
        v13 = *(_DWORD *)(v12 + 24);
      v14 = IppInspectLocalDatagramsIn(
              *(_DWORD *)(*v4 + 24LL),
              *(_QWORD *)(v10 + 32),
              *(void **)(v10 + 24),
              *(unsigned int ***)(v12 + 8),
              v13,
              *(_BYTE *)(v10 + 16) & 1,
              *(unsigned __int16 *)(v4[5] + 4LL),
              0LL,
              *(_DWORD *)(v10 + 48),
              v17,
              *(volatile signed __int32 **)(a1 + 64),
              v10,
              *(_QWORD *)(v10 + 8));
      if ( (int)v14 < 1 )
      {
        *v19 = (__int64)v11;
        v19 = v11;
      }
      else
      {
        if ( (_DWORD)v14 == 1 )
        {
          LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
          a2 = 192 * v14;
          ++*(_DWORD *)(192 * v14 + *(_QWORD *)(*v4 + 20320LL) + 176);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_d_IPV4__IPV4_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              *(_QWORD *)(v11[4] + 16),
              v6,
              *(unsigned __int16 *)(v4[5] + 4LL),
              v11[3],
              **(_QWORD **)(v11[4] + 16));
          }
          *(_DWORD *)(v11[1] + 140) = -1071513340;
        }
        else if ( (_DWORD)v14 == 2 )
        {
          *(_DWORD *)(v11[1] + 140) = -1073741790;
        }
        *v21 = (__int64)v11;
        v21 = v11;
      }
    }
    v15 = v18;
    if ( v18 )
    {
      v22 = v4[4];
      v24 = v18;
      v23 = 0LL;
      v16 = *(void (__fastcall **)(__int64 *))(v4[5] + 16LL);
      if ( v16 )
      {
        v16(&v22);
        v15 = v18;
      }
    }
    if ( v20 )
    {
      **(_QWORD **)(v3 + 8) = v20;
      v15 = v18;
      *(_QWORD *)(v3 + 8) = v21;
    }
    if ( v15 )
    {
      **(_QWORD **)(v3 + 8) = v15;
      *(_QWORD *)(v3 + 8) = v19;
    }
    return IppDereferenceNlClient(v4);
  }
  else
  {
    v22 = v4[4];
    v24 = v6;
    v23 = 0LL;
    v7 = v4[5];
    v8 = *(void (__fastcall **)(__int64 *))(v7 + 16);
    if ( v8 )
    {
      v8(&v22);
      v7 = v4[5];
    }
    result = (unsigned int)_InterlockedExchangeAdd(
                             (volatile signed __int32 *)(*v4 + 72LL * *(unsigned __int16 *)(v7 + 4) + 548),
                             0xFFFFFFFE);
    if ( (_DWORD)result == 3 )
      return IppDetachNlClientComplete(v4);
  }
  return result;
}
