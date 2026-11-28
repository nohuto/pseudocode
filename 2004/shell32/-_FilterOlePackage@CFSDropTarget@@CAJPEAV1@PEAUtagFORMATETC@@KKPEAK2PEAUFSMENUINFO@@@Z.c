/*
 * XREFs of ?_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180435640
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x180007120 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x18000A268 (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_FilterOlePackage(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        char a3,
        int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  unsigned int v10; // edi
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int DefaultEffect; // eax
  unsigned int v18; // [rsp+30h] [rbp-50h]
  STGMEDIUM hMem; // [rsp+40h] [rbp-40h] BYREF
  __int16 v20; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+68h] [rbp-18h]
  int v23; // [rsp+6Ch] [rbp-14h]
  int v24; // [rsp+70h] [rbp-10h]

  v10 = 1;
  if ( a6 )
    *a6 = 0;
  v21 = 0LL;
  v23 = -1;
  v11 = *((_QWORD *)this + 8);
  v20 = word_1806D54DC;
  v22 = 1;
  v24 = 1;
  memset(&hMem, 0, sizeof(hMem));
  if ( v11 && (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v11 + 24LL))(v11, &v20, &hMem) >= 0 )
  {
    v12 = (char *)GlobalLock(hMem.hBitmap);
    v13 = v12;
    if ( v12 )
    {
      v14 = 196620LL - *(_QWORD *)(v12 + 4);
      if ( *(_QWORD *)(v12 + 4) == 196620LL )
        v14 = 0x46000000000000C0LL - *(_QWORD *)(v12 + 12);
      if ( !v14 )
        goto LABEL_12;
      v15 = 0x11CEC02FF20DA720LL - *(_QWORD *)(v12 + 4);
      if ( *(_QWORD *)(v13 + 4) == 0x11CEC02FF20DA720LL )
        v15 = 0x40E35A0900087B92LL - *(_QWORD *)(v13 + 12);
      if ( !v15 )
      {
LABEL_12:
        DefaultEffect = 0;
        if ( a6 )
        {
          DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, a4 & 3, a4, 1u);
          *a6 = DefaultEffect;
        }
        CFSDropTarget::_AddVerbs(a5, a4 & 3, DefaultEffect, 0xEu, 0xFu, 0, v18, a7);
        v10 = 0;
      }
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
  }
  return v10;
}
