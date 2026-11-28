/*
 * XREFs of IpSetAllNeighborParameters @ 0x1C0184CA0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C0069D00 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C006A6A4 (IppGetThreadCompartmentInfo.c)
 *     IppFindSubInterfaceByLuid @ 0x1C006BBD8 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007BA5C (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceForThread @ 0x1C0098134 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppResetNeighbors @ 0x1C0185634 (IppResetNeighbors.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185720 (IppSetAllNeighborParametersHelper.c)
 */

__int64 __fastcall IpSetAllNeighborParameters(unsigned int *a1)
{
  unsigned int v1; // r15d
  _QWORD *v3; // rsi
  _BYTE *v4; // r13
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // rdx
  _BYTE *v9; // r12
  volatile signed __int32 *SubInterfaceByLuid; // rax
  volatile signed __int32 *v11; // rdi
  volatile signed __int32 *v12; // rax
  __int64 *v13; // rsi
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v15; // rdi
  __int64 *i; // r8
  volatile signed __int32 *NextInterfaceForThread; // rsi
  __int64 v18; // [rsp+20h] [rbp-50h] BYREF
  __int64 v19[3]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v20[32]; // [rsp+40h] [rbp-30h] BYREF

  v1 = a1[12];
  memset(v20, 0, sizeof(v20));
  v3 = (_QWORD *)*((_QWORD *)a1 + 2);
  v4 = (_BYTE *)*((_QWORD *)a1 + 4);
  v5 = 0;
  memset(v19, 0, sizeof(v19));
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( a1[13] )
    return 3221225474LL;
  IppGetThreadCompartmentInfo(*(_QWORD *)(*(_QWORD *)a1 + 32LL), (__int64)v19);
  if ( v1 != 4 )
  {
LABEL_6:
    v9 = v20;
    if ( a1[10] )
      v9 = v4;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v6, v3, v3 + 1);
    v11 = SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
      return 3221226021LL;
    if ( IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), v19, 1) )
    {
      v5 = IppSetAllNeighborParametersHelper(v11, v3 + 2, v9, v1);
      goto LABEL_27;
    }
    goto LABEL_25;
  }
  v8 = a1[6];
  if ( v8 == *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL) + 16LL )
  {
    v1 = 3;
    goto LABEL_6;
  }
  if ( (_DWORD)v8 != 16 )
  {
    if ( (_DWORD)v8 == 8 )
    {
      InterfaceForThread = IppFindInterfaceForThread(v6, v19, 1, v3);
      v15 = InterfaceForThread;
      if ( !InterfaceForThread )
        return 3221226021LL;
      IppResetNeighbors(InterfaceForThread, 0LL);
      IppDereferenceInterface((PVOID)v15);
    }
    else
    {
      if ( (_DWORD)v8 )
        return 3221225485LL;
      for ( i = 0LL; ; i = &v18 )
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v6, (__int64)v19, i);
        if ( !NextInterfaceForThread )
          break;
        v18 = *((_QWORD *)NextInterfaceForThread + 2);
        IppResetNeighbors(NextInterfaceForThread, 0LL);
        IppDereferenceInterface((PVOID)NextInterfaceForThread);
      }
    }
    return 0LL;
  }
  v12 = IppFindSubInterfaceByLuid(v6, v3, v3 + 1);
  v11 = v12;
  if ( !v12 )
    return 3221226021LL;
  v13 = (__int64 *)*((_QWORD *)v12 + 1);
  if ( !IppIsCompartmentAccessibleByThread(*v13, v19, 1) )
  {
LABEL_25:
    v5 = -1073741275;
    goto LABEL_27;
  }
  IppResetNeighbors(v13, v11);
LABEL_27:
  IppDereferenceSubInterface(v11);
  return v5;
}
