/*
 * XREFs of ??1CMsgWaitForManyObjects@@AAE@XZ @ 0x69AB2C9F
 * Callers:
 *     ??_GCMsgWaitForManyObjects@@AAEPAXI@Z @ 0x69AB2E94 (--_GCMsgWaitForManyObjects@@AAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMsgWaitForManyObjects::~CMsgWaitForManyObjects(CMsgWaitForManyObjects *this)
{
  int v2; // eax
  int *v3; // edi
  int v4; // ecx
  int v5; // eax
  int v6; // [esp+10h] [ebp-10h]

  v2 = 5;
  v3 = (int *)((char *)this + 268);
  v6 = 5;
  do
  {
    v4 = *v3;
    *v3 = 0;
    if ( v4 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
      v2 = v6;
    }
    ++v3;
    v6 = --v2;
  }
  while ( v2 );
  SafeRelease<IFolderFilter>((int *)this + 72);
  v5 = *((_DWORD *)this + 65);
  if ( v5 )
  {
    if ( v5 != -1 )
      CloseHandle(*((HANDLE *)this + 65));
  }
}
