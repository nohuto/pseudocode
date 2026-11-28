/*
 * XREFs of IppAddOrDeletePersistentRoutes @ 0x1C01597BC
 * Callers:
 *     IppPersistentRoutesWorker @ 0x1C015BAB0 (IppPersistentRoutesWorker.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     HasPrefix @ 0x1C0033660 (HasPrefix.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0078C3C (IppFindInterfaceByIndex.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppFindUnicastRoute @ 0x1C014E138 (IppFindUnicastRoute.c)
 *     IppUpdateUnicastRoute @ 0x1C01510A0 (IppUpdateUnicastRoute.c)
 */

__int64 __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int v5; // r13d
  __int64 result; // rax
  __int64 *InterfaceByIndex; // rsi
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
  unsigned __int16 v31; // [rsp+74h] [rbp-6Dh] BYREF
  __int64 v32; // [rsp+78h] [rbp-69h] BYREF
  unsigned int v33; // [rsp+80h] [rbp-61h] BYREF
  __int64 v34; // [rsp+88h] [rbp-59h] BYREF
  int v35; // [rsp+90h] [rbp-51h]
  __int64 v36; // [rsp+98h] [rbp-49h]
  _BYTE v37[32]; // [rsp+A0h] [rbp-41h] BYREF
  _BYTE v38[32]; // [rsp+C0h] [rbp-21h] BYREF

  v5 = 0;
  v36 = a1;
  result = a1;
  v35 = a3;
  v32 = 0LL;
  v34 = 0LL;
  InterfaceByIndex = 0LL;
  if ( (int *)a1 == &Ipv4Global )
  {
    v10 = *(_QWORD *)(a1 + 32);
    CompartmentById = IppFindCompartmentById(a1, (unsigned int)a3, a3);
    v12 = (void *)CompartmentById;
    if ( CompartmentById )
    {
      InterfaceByIndex = (__int64 *)IppFindInterfaceByIndex(CompartmentById, a4);
      if ( InterfaceByIndex )
      {
        if ( (int)NsiAllocateAndGetTable(0LL, v10, 16LL, &v32, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v33, 0) >= 0 )
        {
          v13 = *(_WORD *)(a2 + 56) & 0x100;
          if ( v33 )
          {
            do
            {
              v14 = 48LL * v5;
              if ( *(_QWORD *)(v14 + v32 + 24) )
                goto LABEL_30;
              v15 = *(_DWORD *)(v14 + v32);
              if ( v15 )
              {
                if ( v15 != v35 )
                  goto LABEL_30;
              }
              if ( !HasPrefix(**(char ***)(a2 + 16), (char *)(v14 + v32 + 40), *(_DWORD *)(a2 + 156)) )
                goto LABEL_30;
              LOBYTE(v16) = *(_BYTE *)(v14 + v17 + 16);
              v18 = v38;
              LOBYTE(v18) = *(_BYTE *)(v14 + v17 + 8);
              (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *, int, __int64, int, __int64, int))(*(_QWORD *)(*InterfaceByIndex + 40) + 184LL))(
                v14 + v17 + 4,
                v18,
                v14 + v17 + 12,
                v16,
                v38,
                &v31,
                v26,
                v27,
                v28,
                v29,
                v30);
              UnicastRoute = IppFindUnicastRoute(
                               (int)v38,
                               v31,
                               (__int64)v12,
                               (int)InterfaceByIndex,
                               v14 + v32 + 40,
                               (__int64)&v34);
              v20 = v34;
              updated = UnicastRoute;
              if ( a5 == 3 )
              {
                if ( !v34 )
                  goto LABEL_22;
                if ( !v13 )
                  goto LABEL_22;
                v22 = *(_DWORD *)(v34 + 152);
                if ( !v22 )
                  goto LABEL_22;
                v23 = v22 - 1;
                *(_DWORD *)(v34 + 152) = v23;
                if ( v23 )
                  goto LABEL_22;
              }
              else
              {
                if ( a5 != 2 )
                  goto LABEL_22;
                if ( v34 )
                {
                  v25 = *(_DWORD *)(v34 + 152);
                  if ( v25 && !v13 )
                  {
                    *(_DWORD *)(v34 + 152) = v25 + 1;
                    *(_WORD *)(a2 + 56) |= 0x100u;
                  }
LABEL_22:
                  v24 = 0;
                  goto LABEL_23;
                }
              }
              memset(v37, 255, sizeof(v37));
              v30 = 0;
              v29 = 0LL;
              v28 = 0;
              v27 = 0LL;
              v26 = 32;
              if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v36 + 32), 16LL) < 0 )
                goto LABEL_28;
              updated = IppUpdateUnicastRoute(
                          a5,
                          InterfaceByIndex,
                          0,
                          (int)v14 + (int)v32 + 4,
                          *(_BYTE *)(v14 + v32 + 8),
                          v14 + v32 + 12,
                          *(_BYTE *)(v14 + v32 + 16),
                          0,
                          (__int64)v37,
                          v14 + v32 + 40);
              v24 = 1;
LABEL_23:
              if ( updated < 0 || a5 != 2 || !v24 )
                goto LABEL_28;
              IppFindUnicastRoute((int)v38, v31, (__int64)v12, (int)InterfaceByIndex, v14 + v32 + 40, (__int64)&v34);
              v20 = v34;
              if ( v34 )
              {
                ++*(_DWORD *)(v34 + 152);
                *(_WORD *)(a2 + 56) |= 0x100u;
LABEL_28:
                if ( v20 )
                {
                  IppDereferenceRoute(v20);
                  v34 = 0LL;
                }
              }
LABEL_30:
              ++v5;
            }
            while ( v5 < v33 );
          }
        }
      }
    }
    result = NsiFreeTable(v32, 0LL, 0LL, 0LL);
    if ( InterfaceByIndex )
      result = IppDereferenceInterface(InterfaceByIndex);
    if ( v12 )
      return IppDereferenceCompartment(v12);
  }
  return result;
}
