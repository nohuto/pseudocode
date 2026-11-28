/*
 * XREFs of ?RegisterProxy@CChangeRouterProxy@@QEAAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x180029E54
 * Callers:
 *     SHChangeNotifyRegister @ 0x180029310 (SHChangeNotifyRegister.c)
 * Callees:
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x180020818 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ?Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800299E0 (-Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18002A080 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeRouterProxy::RegisterProxy(
        CChangeRouterProxy *this,
        HWND a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        const struct _SHChangeNotifyEntry *a7)
{
  __int64 v7; // rbp
  unsigned int v8; // edi
  HWND v11; // rax
  int v13; // r15d
  struct _DSA *v14; // rcx
  struct CChangeRegistration *dwData; // rax
  int v16; // r8d
  CChangeRegistration *v17; // r14
  int v19; // [rsp+40h] [rbp-88h]
  int pitem; // [rsp+50h] [rbp-78h] BYREF
  HWND v22; // [rsp+58h] [rbp-70h]
  int v23; // [rsp+60h] [rbp-68h]
  unsigned int v24; // [rsp+64h] [rbp-64h]
  BOOL v25; // [rsp+68h] [rbp-60h]

  v7 = a6;
  v8 = 0;
  v19 = a3;
  v11 = a2;
  if ( a6 > 0 )
  {
    v13 = a4 & 0x8000;
    do
    {
      pitem = 0;
      v22 = v11;
      v23 = a3;
      v24 = _InterlockedIncrement((volatile signed __int32 *)Global_WindowsStorage_ulNextID());
      v14 = (struct _DSA *)*((_QWORD *)this + 1);
      v25 = v13 == 0;
      if ( DSA_InsertItem(v14, 0x7FFFFFFF, &pitem) != -1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this);
        ++*((_DWORD *)this + 1);
        dwData = CChangeRegistration::Create(
                   *((HWND *)this + 4),
                   0,
                   *((_DWORD *)this + 4),
                   v24,
                   a4,
                   a5,
                   a7->fRecursive,
                   (const struct _ITEMIDLIST_ABSOLUTE *)a7->pidl);
        v17 = dwData;
        if ( !dwData )
          goto LABEL_10;
        if ( !SendMessageCallbackW(
                *((HWND *)this + 3),
                0x401u,
                *(_QWORD *)dwData,
                *((unsigned int *)dwData + 2),
                (SENDASYNCPROC)CChangeRouterProxy::s_MessageCallback,
                (ULONG_PTR)dwData) )
        {
          CChangeRegistration::`scalar deleting destructor'(v17);
LABEL_10:
          CChangeRouterProxy::_DeregisterCallback(this, v24, v16);
          goto LABEL_7;
        }
        v8 = v24;
      }
LABEL_7:
      v11 = a2;
      ++a7;
      a3 = v19;
      --v7;
    }
    while ( v7 );
  }
  return v8;
}
