/*
 * XREFs of ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x18004F478
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180050B60 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18025910C (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CChangeNotify::_WaitForCallbacks(CChangeNotify *this)
{
  const HANDLE *v2; // rdi
  int v3; // ebx
  HANDLE v4; // rcx
  DWORD v5; // eax
  int i; // ebx
  struct _DSA *v7; // rcx
  int v8; // eax
  _BYTE *ItemPtr; // rax
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v2 = (const HANDLE *)((char *)this + 120);
  v3 = 0;
  while ( 1 )
  {
    v4 = *v2;
    if ( !*v2 || v3 )
      break;
    v5 = MsgWaitForMultipleObjects(1u, v2, 0, 0x7530u, 0x40u);
    switch ( v5 )
    {
      case 0u:
        goto LABEL_9;
      case 1u:
        PeekMessageW(&Msg, 0LL, 0, 0, 0);
        break;
      case 0x102u:
        for ( i = 0; ; ++i )
        {
          v7 = (struct _DSA *)*((_QWORD *)this + 14);
          v8 = v7 ? *(_DWORD *)v7 : 0;
          if ( i >= v8 )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(v7, i);
          ItemPtr[8] = 1;
        }
LABEL_9:
        v3 = 1;
        break;
      case 0xFFFFFFFF:
        goto LABEL_9;
    }
  }
  if ( v4 )
  {
    CloseHandle(v4);
    *v2 = 0LL;
  }
}
