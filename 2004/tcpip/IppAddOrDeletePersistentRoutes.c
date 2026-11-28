/*
 * XREFs of IppAddOrDeletePersistentRoutes @ 0x1C01635BC
 * Callers:
 *     IppPersistentRoutesWorker @ 0x1C0165950 (IppPersistentRoutesWorker.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0029C20 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C0029CDC (IppFindCompartmentById.c)
 *     IppUpdateUnicastRoute @ 0x1C002FD38 (IppUpdateUnicastRoute.c)
 *     HasPrefix @ 0x1C00417A0 (HasPrefix.c)
 *     IppFindUnicastRoute @ 0x1C0089CB4 (IppFindUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, unsigned int a3, int a4, unsigned int a5)
{
  unsigned int v5; // r12d
  __int64 result; // rax
  __int64 *InterfaceByIndex; // rsi
  __int64 v10; // rdi
  __int64 CompartmentById; // rax
  void *v12; // r14
  __int16 v13; // r13
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r11
  _BYTE *v18; // rdx
  int UnicastRoute; // eax
  __int64 v20; // rbx
  int updated; // ecx
  int v22; // eax
  int v23; // eax
  char v24; // al
  int v25; // eax
  unsigned __int16 v26; // [rsp+74h] [rbp-6Dh] BYREF
  unsigned int v27; // [rsp+78h] [rbp-69h] BYREF
  __int64 v28; // [rsp+80h] [rbp-61h] BYREF
  __int64 v29; // [rsp+88h] [rbp-59h] BYREF
  unsigned int v30; // [rsp+90h] [rbp-51h]
  __int64 v31; // [rsp+98h] [rbp-49h]
  _OWORD v32[2]; // [rsp+A0h] [rbp-41h] BYREF
  _BYTE v33[32]; // [rsp+C0h] [rbp-21h] BYREF

  v5 = 0;
  v31 = a1;
  result = a1;
  v30 = a3;
  v28 = 0LL;
  v27 = 0;
  v29 = 0LL;
  v26 = 0;
  InterfaceByIndex = 0LL;
  if ( (char *)a1 == Ipv4Global )
  {
    v10 = *(_QWORD *)(a1 + 32);
    CompartmentById = IppFindCompartmentById(a1, a3);
    v12 = (void *)CompartmentById;
    if ( CompartmentById )
    {
      InterfaceByIndex = (__int64 *)IppFindInterfaceByIndex(CompartmentById, a4);
      if ( InterfaceByIndex )
      {
        if ( (int)NsiAllocateAndGetTable(0LL, v10, 16LL, &v28, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v27, 0) >= 0 )
        {
          v13 = *(_WORD *)(a2 + 56) & 0x100;
          if ( v27 )
          {
            do
            {
              v14 = 48LL * v5;
              if ( *(_QWORD *)(v14 + v28 + 24) )
                goto LABEL_30;
              v15 = *(_DWORD *)(v14 + v28);
              if ( v15 )
              {
                if ( v15 != v30 )
                  goto LABEL_30;
              }
              if ( !HasPrefix(**(char ***)(a2 + 16), (char *)(v14 + v28 + 40), *(_DWORD *)(a2 + 156)) )
                goto LABEL_30;
              LOBYTE(v16) = *(_BYTE *)(v14 + v17 + 16);
              v18 = v33;
              LOBYTE(v18) = *(_BYTE *)(v14 + v17 + 8);
              (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*InterfaceByIndex + 40) + 168LL))(
                v14 + v17 + 4,
                v18,
                v14 + v17 + 12,
                v16,
                v33,
                &v26);
              UnicastRoute = IppFindUnicastRoute(
                               (int)v33,
                               v26,
                               (__int64)v12,
                               (int)InterfaceByIndex,
                               v14 + v28 + 40,
                               (__int64)&v29);
              v20 = v29;
              updated = UnicastRoute;
              if ( a5 == 3 )
              {
                if ( !v29 )
                  goto LABEL_22;
                if ( !v13 )
                  goto LABEL_22;
                v22 = *(_DWORD *)(v29 + 152);
                if ( !v22 )
                  goto LABEL_22;
                v23 = v22 - 1;
                *(_DWORD *)(v29 + 152) = v23;
                if ( v23 )
                  goto LABEL_22;
              }
              else
              {
                if ( a5 != 2 )
                  goto LABEL_22;
                if ( v29 )
                {
                  v25 = *(_DWORD *)(v29 + 152);
                  if ( v25 && !v13 )
                  {
                    *(_DWORD *)(v29 + 152) = v25 + 1;
                    *(_WORD *)(a2 + 56) |= 0x100u;
                  }
LABEL_22:
                  v24 = 0;
                  goto LABEL_23;
                }
              }
              v32[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
              v32[1] = v32[0];
              if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v31 + 32), 16LL, v14 + v28, 48, v32, 32, 0LL, 0, 0LL, 0) < 0 )
                goto LABEL_28;
              updated = IppUpdateUnicastRoute(
                          a5,
                          InterfaceByIndex,
                          0LL,
                          v14 + v28 + 4,
                          *(_BYTE *)(v14 + v28 + 8),
                          v14 + v28 + 12,
                          *(_BYTE *)(v14 + v28 + 16),
                          0,
                          (__int64)v32,
                          v14 + v28 + 40);
              v24 = 1;
LABEL_23:
              if ( updated < 0 || a5 != 2 || !v24 )
                goto LABEL_28;
              IppFindUnicastRoute((int)v33, v26, (__int64)v12, (int)InterfaceByIndex, v14 + v28 + 40, (__int64)&v29);
              v20 = v29;
              if ( v29 )
              {
                ++*(_DWORD *)(v29 + 152);
                *(_WORD *)(a2 + 56) |= 0x100u;
LABEL_28:
                if ( v20 )
                {
                  IppDereferenceRoute(v20);
                  v29 = 0LL;
                }
              }
LABEL_30:
              ++v5;
            }
            while ( v5 < v27 );
          }
        }
      }
    }
    result = NsiFreeTable(v28, 0LL, 0LL, 0LL);
    if ( InterfaceByIndex )
      result = IppDereferenceInterface(InterfaceByIndex);
    if ( v12 )
      return IppDereferenceCompartment(v12);
  }
  return result;
}
