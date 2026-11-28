/*
 * XREFs of IpEnumerateAllUnicastAddresses @ 0x1C00276C0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C0027800 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0027A30 (IppEnumerateInterfaceAddresses.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0028184 (IppGetThreadCompartmentInfo.c)
 *     IppGetNextInterface @ 0x1C002829C (IppGetNextInterface.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 */

__int64 __fastcall IpEnumerateAllUnicastAddresses(_DWORD *a1)
{
  int v1; // edx
  int v2; // edi
  int v3; // esi
  int v5; // edx
  int v6; // r12d
  __int64 v7; // r15
  __int64 *v8; // r8
  __int64 i; // rax
  void *v10; // rbx
  __int64 *v12; // rdx
  int v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]

  v1 = a1[8];
  v2 = 0;
  v13 = 0;
  v3 = 0;
  v16 = 0LL;
  v15 = 0LL;
  if ( !v1 )
    return (unsigned int)-1073741822;
  v5 = v1 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return (unsigned int)-1073741811;
    return (unsigned int)-1073741822;
  }
  v6 = a1[22];
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  IppGetThreadCompartmentInfo(v7, &v15);
  if ( (_QWORD)v15 == 0x1FFFFFFFFLL )
  {
    v12 = 0LL;
    goto LABEL_15;
  }
  v8 = 0LL;
LABEL_8:
  for ( i = IppGetNextInterfaceForThread(v7, &v15, v8); ; i = IppGetNextInterface(v7, v12) )
  {
    v10 = (void *)i;
    if ( !i )
      break;
    v14 = *(_QWORD *)(i + 16);
    if ( v6 )
    {
      v3 = IppEnumerateInterfaceAddresses(i, (int)i + 608, 1, (_DWORD)a1, (__int64)&v13);
      IppDereferenceInterface(v10);
      v2 = v13;
      if ( v3 < 0 )
        break;
    }
    else
    {
      v2 += *(_DWORD *)(i + 624);
      v13 = v2;
      IppDereferenceInterface((PVOID)i);
    }
    if ( (_QWORD)v15 != 0x1FFFFFFFFLL )
    {
      v8 = &v14;
      goto LABEL_8;
    }
    v12 = &v14;
LABEL_15:
    ;
  }
  a1[22] = v2;
  return (unsigned int)v3;
}
