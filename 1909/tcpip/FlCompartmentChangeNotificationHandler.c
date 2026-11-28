/*
 * XREFs of FlCompartmentChangeNotificationHandler @ 0x1C00AADF0
 * Callers:
 *     <none>
 * Callees:
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C00AAE58 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 *     FllpGetCompartmentInformation @ 0x1C00AAEDC (FllpGetCompartmentInformation.c)
 *     FllpCreateLoopbackInterface @ 0x1C00AAFB8 (FllpCreateLoopbackInterface.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1C01C539C (FllpDeleteLoopbackInterfaces.c)
 *     FllpGetInterfaceLuidFromCompartmentId @ 0x1C01C54BC (FllpGetInterfaceLuidFromCompartmentId.c)
 */

__int64 __fastcall FlCompartmentChangeNotificationHandler(__int64 a1, unsigned int **a2, __int64 a3, int a4)
{
  __int64 result; // rax
  int v7; // r9d
  int v8; // r9d
  unsigned int *v9; // rax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF

  result = 0LL;
  v11 = 0uLL;
  v7 = a4 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
        return FllpEnumerateAndCreateLoopbackInterfaces();
    }
    else
    {
      result = FllpGetInterfaceLuidFromCompartmentId(a1 + 456, **a2, &v11);
      if ( (_BYTE)result )
        return FllpDeleteLoopbackInterfaces(a1, &v11);
    }
  }
  else
  {
    result = FllpGetCompartmentInformation(0LL, *a2, &v11);
    if ( (int)result >= 0 )
    {
      v9 = *a2;
      v10 = v11;
      return FllpCreateLoopbackInterface(a1, &v10, *v9);
    }
  }
  return result;
}
