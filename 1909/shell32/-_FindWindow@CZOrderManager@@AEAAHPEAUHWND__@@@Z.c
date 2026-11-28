/*
 * XREFs of ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z @ 0x1804BCA84
 * Callers:
 *     ?GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1804BC850 (-GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1804BC900 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?RemoveWindowFromZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x1804BCA30 (-RemoveWindowFromZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x18004C990 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CZOrderManager::_FindWindow(CZOrderManager *this, HWND a2)
{
  int *v2; // rax
  unsigned int v3; // ebx
  int v6; // esi
  int v7; // edi
  struct _DSA *v8; // rcx
  HWND pitem; // [rsp+20h] [rbp-28h] BYREF

  v2 = (int *)*((_QWORD *)this + 2);
  v3 = -1;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  v7 = 0;
  do
  {
    if ( v7 >= v6 )
      break;
    v8 = (struct _DSA *)*((_QWORD *)this + 2);
    pitem = 0LL;
    if ( DSA_GetItem(v8, v7, &pitem) && pitem == a2 )
      v3 = v7;
    ++v7;
  }
  while ( v3 == -1 );
  return v3;
}
