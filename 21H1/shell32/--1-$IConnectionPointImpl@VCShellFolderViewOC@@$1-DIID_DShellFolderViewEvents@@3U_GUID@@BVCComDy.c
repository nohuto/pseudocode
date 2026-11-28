/*
 * XREFs of ??1?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@QAE@XZ @ 0x69C7D5DA
 * Callers:
 *     ??1CShellFolderViewOC@@IAE@XZ @ 0x69C7D75A (--1CShellFolderViewOC@@IAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::~IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>(
        _DWORD *this)
{
  _DWORD *v1; // edi
  int v2; // ecx
  _DWORD *i; // ebx
  _DWORD *v4; // eax

  v1 = this + 1;
  v2 = this[2];
  i = v1;
  if ( v2 < 2 )
    goto LABEL_4;
  for ( i = (_DWORD *)*v1; ; ++i )
  {
    if ( v2 >= 2 )
      v4 = (_DWORD *)*v1;
    else
LABEL_4:
      v4 = v1;
    if ( i >= &v4[v2] )
      break;
    if ( *i )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*i + 8))(*(_DWORD *)(*(_DWORD *)*i + 8), *i);
      v2 = v1[1];
    }
  }
  if ( v2 > 1 )
    _free((void *)*v1);
}
