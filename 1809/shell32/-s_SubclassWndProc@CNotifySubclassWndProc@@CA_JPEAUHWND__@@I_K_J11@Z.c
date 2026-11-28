/*
 * XREFs of ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800AF330
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     SHChangeNotification_Lock @ 0x1800B3CA0 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x1800B9780 (SHChangeNotification_Unlock.c)
 *     DefSubclassProc @ 0x1800CB71C (DefSubclassProc.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CNotifySubclassWndProc::s_SubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  HDSA *v6; // rsi
  __int64 v7; // rbx
  int *v11; // rax
  int v12; // r14d
  int v13; // r14d
  int v14; // r12d
  int v15; // edi
  int v16; // ecx
  int v19; // r14d
  _QWORD *ItemPtr; // rax
  _QWORD *v21; // r14
  HANDLE v22; // rdi
  LPITEMIDLIST *pppidl; // [rsp+40h] [rbp-38h] BYREF

  v6 = (HDSA *)dwRefData;
  v7 = 0LL;
  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  v11 = *(int **)(dwRefData + 8);
  if ( v11 )
    v12 = *v11;
  else
    v12 = 0;
  v13 = v12 - 1;
  v14 = 0;
  if ( v13 < 0 )
    return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(v6, hWnd, uMsg, wParam, lParam);
  while ( 1 )
  {
    v15 = (v13 + v14) / 2;
    v16 = uMsg - *((_DWORD *)g_pfn_DSA_GetItemPtr(v6[1], v15) + 3);
    if ( v16 >= 0 )
      break;
    v13 = v15 - 1;
LABEL_7:
    if ( v14 > v13 )
      return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(v6, hWnd, uMsg, wParam, lParam);
  }
  if ( v16 > 0 )
  {
    v14 = v15 + 1;
    goto LABEL_7;
  }
  if ( v15 > 0 )
  {
    do
    {
      v19 = v15 - 1;
      if ( uMsg != *((_DWORD *)g_pfn_DSA_GetItemPtr(v6[1], v15 - 1) + 3) )
        break;
      --v15;
    }
    while ( v19 > 0 );
  }
  if ( v15 == -1 )
    return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(v6, hWnd, uMsg, wParam, lParam);
  ItemPtr = g_pfn_DSA_GetItemPtr(v6[1], v15);
  pppidl = 0LL;
  v21 = ItemPtr;
  if ( wParam || lParam )
  {
    v22 = SHChangeNotification_Lock((HANDLE)wParam, lParam, &pppidl, (LONG *)&dwRefData);
    if ( v22 )
    {
      if ( pppidl )
        (*((void (__fastcall **)(HDSA *, _QWORD, _QWORD, LPITEMIDLIST, LPITEMIDLIST, _QWORD))*v6 + 3))(
          v6,
          *v21,
          (unsigned int)dwRefData,
          *pppidl,
          pppidl[1],
          v21[2]);
      SHChangeNotification_Unlock(v22);
    }
  }
  return v7;
}
