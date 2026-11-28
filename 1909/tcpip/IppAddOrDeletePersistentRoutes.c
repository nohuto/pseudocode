/*
 * XREFs of IppAddOrDeletePersistentRoutes @ 0x1C00B0594
 * Callers:
 *     IppPersistentRoutesWorker @ 0x1C00B0530 (IppPersistentRoutesWorker.c)
 * Callees:
 *     HasPrefix @ 0x1C0066460 (HasPrefix.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     IppFindUnicastRoute @ 0x1C0085248 (IppFindUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C0093100 (IppDereferenceRoute.c)
 *     IppFindCompartmentById @ 0x1C00B0A74 (IppFindCompartmentById.c)
 *     IppUpdateUnicastRoute @ 0x1C00BAF6C (IppUpdateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5)
{
  unsigned int v5; // r13d
  __int64 result; // rax
  volatile signed __int32 *InterfaceByIndex; // rsi
  __int64 v10; // rdi
  __int64 CompartmentById; // rax
  void *v12; // r14
  __int16 v13; // r12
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
  int v26; // [rsp+30h] [rbp-B1h]
  __int64 v27; // [rsp+38h] [rbp-A9h]
  int v28; // [rsp+40h] [rbp-A1h]
  __int64 v29; // [rsp+48h] [rbp-99h]
  int v30; // [rsp+50h] [rbp-91h]
  unsigned int *v31; // [rsp+58h] [rbp-89h]
  int v32; // [rsp+60h] [rbp-81h]
  unsigned __int16 v33; // [rsp+74h] [rbp-6Dh] BYREF
  __int64 v34; // [rsp+78h] [rbp-69h]
  unsigned int v35; // [rsp+80h] [rbp-61h] BYREF
  __int64 v36; // [rsp+88h] [rbp-59h] BYREF
  unsigned int v37; // [rsp+90h] [rbp-51h]
  __int64 v38; // [rsp+98h] [rbp-49h]
  _BYTE v39[32]; // [rsp+A0h] [rbp-41h] BYREF
  _BYTE v40[32]; // [rsp+C0h] [rbp-21h] BYREF

  v5 = 0;
  v38 = a1;
  result = a1;
  v37 = a3;
  v34 = 0LL;
  v36 = 0LL;
  InterfaceByIndex = 0LL;
  if ( (char *)a1 != Ipv4Global )
    return result;
  v10 = *(_QWORD *)(a1 + 32);
  CompartmentById = IppFindCompartmentById(a1, a3);
  v12 = (void *)CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a4);
    if ( InterfaceByIndex )
    {
      LOBYTE(v32) = 0;
      v31 = &v35;
      v30 = 0;
      v29 = 0LL;
      v28 = 0;
      v27 = 0LL;
      v26 = 0;
      if ( (int)NsiAllocateAndGetTable(0LL, v10, 16LL) >= 0 )
      {
        v13 = *(_WORD *)(a2 + 56) & 0x100;
        if ( v35 )
        {
          do
          {
            v14 = 48LL * v5;
            if ( *(_QWORD *)(v14 + v34 + 24) )
              goto LABEL_28;
            v15 = *(_DWORD *)(v14 + v34);
            if ( v15 )
            {
              if ( v15 != v37 )
                goto LABEL_28;
            }
            if ( !HasPrefix(**(char ***)(a2 + 16), (char *)(v14 + v34 + 40), *(_DWORD *)(a2 + 156)) )
              goto LABEL_28;
            LOBYTE(v16) = *(_BYTE *)(v14 + v17 + 16);
            v18 = v40;
            LOBYTE(v18) = *(_BYTE *)(v14 + v17 + 8);
            (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *, int, __int64, int, __int64, int, unsigned int *, int))(*(_QWORD *)(*(_QWORD *)InterfaceByIndex + 40LL) + 168LL))(
              v14 + v17 + 4,
              v18,
              v14 + v17 + 12,
              v16,
              v40,
              &v33,
              v26,
              v27,
              v28,
              v29,
              v30,
              v31,
              v32);
            UnicastRoute = IppFindUnicastRoute(
                             (int)v40,
                             v33,
                             (__int64)v12,
                             (int)InterfaceByIndex,
                             v14 + v34 + 40,
                             (__int64)&v36);
            v20 = v36;
            updated = UnicastRoute;
            if ( a5 == 3 )
            {
              if ( !v36 )
                goto LABEL_20;
              if ( !v13 )
                goto LABEL_20;
              v22 = *(_DWORD *)(v36 + 152);
              if ( !v22 )
                goto LABEL_20;
              v23 = v22 - 1;
              *(_DWORD *)(v36 + 152) = v23;
              if ( v23 )
                goto LABEL_20;
            }
            else
            {
              if ( a5 != 2 )
                goto LABEL_20;
              if ( v36 )
              {
                v25 = *(_DWORD *)(v36 + 152);
                if ( v25 && !v13 )
                {
                  *(_DWORD *)(v36 + 152) = v25 + 1;
                  *(_WORD *)(a2 + 56) |= 0x100u;
                }
LABEL_20:
                v24 = 0;
                goto LABEL_21;
              }
            }
            memset(v39, 255, sizeof(v39));
            if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v38 + 32), 16LL, v14 + v34, 48, v39, 32, 0LL, 0, 0LL, 0) < 0 )
              goto LABEL_26;
            updated = IppUpdateUnicastRoute(
                        a5,
                        (_DWORD)InterfaceByIndex,
                        0,
                        (int)v14 + (int)v34 + 4,
                        *(_BYTE *)(v14 + v34 + 8),
                        v14 + v34 + 12,
                        *(_BYTE *)(v14 + v34 + 16),
                        0,
                        (__int64)v39,
                        v14 + v34 + 40);
            v24 = 1;
LABEL_21:
            if ( updated < 0 || a5 != 2 || !v24 )
              goto LABEL_26;
            IppFindUnicastRoute((int)v40, v33, (__int64)v12, (int)InterfaceByIndex, v14 + v34 + 40, (__int64)&v36);
            v20 = v36;
            if ( v36 )
            {
              ++*(_DWORD *)(v36 + 152);
              *(_WORD *)(a2 + 56) |= 0x100u;
LABEL_26:
              if ( v20 )
              {
                IppDereferenceRoute(v20);
                v36 = 0LL;
              }
            }
LABEL_28:
            ++v5;
          }
          while ( v5 < v35 );
        }
      }
    }
  }
  result = NsiFreeTable(v34, 0LL, 0LL, 0LL);
  if ( InterfaceByIndex )
    result = IppDereferenceInterface((PVOID)InterfaceByIndex);
  if ( v12 )
    return IppDereferenceCompartment(v12);
  return result;
}
