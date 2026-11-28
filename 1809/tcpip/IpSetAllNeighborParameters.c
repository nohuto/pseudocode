/*
 * XREFs of IpSetAllNeighborParameters @ 0x1C00DFCD0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindSubInterfaceByLuid @ 0x1C0061A94 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppGetNextInterfaceForThread @ 0x1C00681C0 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0068AA4 (IppGetThreadCompartmentInfo.c)
 *     IppFindInterfaceForThread @ 0x1C00A4C04 (IppFindInterfaceForThread.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C00DCFF0 (IppIsCompartmentAccessibleByThread.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppResetNeighbors @ 0x1C01838A0 (IppResetNeighbors.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C018396C (IppSetAllNeighborParametersHelper.c)
 */

__int64 __fastcall IpSetAllNeighborParameters(unsigned int *a1)
{
  unsigned int v1; // r14d
  unsigned int v3; // ebx
  _QWORD *v4; // rbp
  _QWORD *v5; // r12
  __int64 v6; // rdi
  __int64 v7; // rdx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v9; // rdi
  _QWORD *v11; // r15
  volatile signed __int32 *SubInterfaceByLuid; // rax
  volatile signed __int32 *v13; // rdi
  volatile signed __int32 *v14; // rax
  __int64 *v15; // rsi
  __int64 *i; // r8
  volatile signed __int32 *NextInterfaceForThread; // rsi
  __int64 v18; // [rsp+20h] [rbp-78h] BYREF
  __int64 v19; // [rsp+28h] [rbp-70h] BYREF
  int v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  _QWORD v22[4]; // [rsp+40h] [rbp-58h] BYREF

  v1 = a1[12];
  memset(v22, 0, sizeof(v22));
  v3 = 0;
  v4 = (_QWORD *)*((_QWORD *)a1 + 2);
  v5 = (_QWORD *)*((_QWORD *)a1 + 4);
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( a1[13] )
    return 3221225474LL;
  IppGetThreadCompartmentInfo(*(_QWORD *)(*(_QWORD *)a1 + 32LL), (__int64)&v19);
  if ( v1 != 4 )
  {
LABEL_10:
    v11 = v22;
    if ( a1[10] )
      v11 = v5;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v6, v4, v4 + 1);
    v13 = SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
      return 3221226021LL;
    if ( IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), &v19, 1) )
    {
      v3 = IppSetAllNeighborParametersHelper(v13, v4 + 2, v11, v1, v18, v19, v20, v21, v22[0], v22[1], v22[2]);
LABEL_27:
      IppDereferenceSubInterface(v13);
      return v3;
    }
LABEL_26:
    v3 = -1073741275;
    goto LABEL_27;
  }
  v7 = a1[6];
  if ( v7 == *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL) + 16LL )
  {
    v1 = 3;
    goto LABEL_10;
  }
  switch ( (_DWORD)v7 )
  {
    case 0x10:
      v14 = IppFindSubInterfaceByLuid(v6, v4, v4 + 1);
      v13 = v14;
      if ( !v14 )
        return 3221226021LL;
      v15 = (__int64 *)*((_QWORD *)v14 + 1);
      if ( IppIsCompartmentAccessibleByThread(*v15, &v19, 1) )
      {
        IppResetNeighbors(v15, v13);
        goto LABEL_27;
      }
      goto LABEL_26;
    case 8:
      InterfaceForThread = IppFindInterfaceForThread(v6, &v19, 1, v4);
      v9 = InterfaceForThread;
      if ( !InterfaceForThread )
        return 3221226021LL;
      IppResetNeighbors(InterfaceForThread, 0LL);
      IppDereferenceInterface((PVOID)v9);
      return 0LL;
    case 0:
      for ( i = 0LL; ; i = &v18 )
      {
        NextInterfaceForThread = IppGetNextInterfaceForThread(v6, (__int64)&v19, i);
        if ( !NextInterfaceForThread )
          break;
        v18 = *((_QWORD *)NextInterfaceForThread + 2);
        IppResetNeighbors(NextInterfaceForThread, 0LL);
        IppDereferenceInterface((PVOID)NextInterfaceForThread);
      }
      return 0LL;
  }
  return 3221225485LL;
}
