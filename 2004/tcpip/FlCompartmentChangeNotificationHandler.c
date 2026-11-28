/*
 * XREFs of FlCompartmentChangeNotificationHandler @ 0x1C01C1330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     FllpCreateLoopbackInterface @ 0x1C01C1948 (FllpCreateLoopbackInterface.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1C01C1BC8 (FllpDeleteLoopbackInterfaces.c)
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C01C1CE8 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 *     FllpGetCompartmentInformation @ 0x1C01C1D70 (FllpGetCompartmentInformation.c)
 *     FllpGetInterfaceLuidFromCompartmentId @ 0x1C01C1E50 (FllpGetInterfaceLuidFromCompartmentId.c)
 */

void __fastcall FlCompartmentChangeNotificationHandler(__int64 a1, unsigned int **a2, __int64 a3, int a4)
{
  int v6; // r9d
  int v7; // r9d
  unsigned int *v8; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  v10 = 0LL;
  v6 = a4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
        FllpEnumerateAndCreateLoopbackInterfaces();
    }
    else if ( (unsigned __int8)FllpGetInterfaceLuidFromCompartmentId(a1 + 456, **a2, &v10) )
    {
      FllpDeleteLoopbackInterfaces(a1, &v10);
    }
  }
  else if ( (int)FllpGetCompartmentInformation(0LL, *a2, &v10) >= 0 )
  {
    v8 = *a2;
    v9 = v10;
    FllpCreateLoopbackInterface(a1, &v9, *v8);
  }
}
