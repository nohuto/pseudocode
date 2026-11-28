/*
 * XREFs of ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z @ 0x1802AD420
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1802AF224 (-_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 */

__int64 __fastcall CPublishedItemsFolderViewCB::RealMessage(
        CPublishedItemsFolderViewCB *this,
        int a2,
        __int64 a3,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a4)
{
  __int64 result; // rax
  _WORD *v5; // rcx
  __int64 v6; // rdx
  __int16 v7; // ax
  _WORD *v8; // rax

  if ( !*((_BYTE *)this + 80) )
    return 2147500037LL;
  if ( a2 == 63 )
  {
    v5 = (_WORD *)((char *)a4 + 520);
    v6 = 260LL;
    do
    {
      if ( v6 == -2147483386 )
        break;
      v7 = *(_WORD *)((char *)v5
                    + (char *)L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe"
                    - ((char *)a4
                     + 520));
      if ( !v7 )
        break;
      *v5++ = v7;
      --v6;
    }
    while ( v6 );
    v8 = v5 - 1;
    if ( v6 )
      v8 = v5;
    *v8 = 0;
    result = 2147942522LL;
    if ( v6 )
      return 0LL;
  }
  else
  {
    if ( a2 != 84 )
      return 2147500037LL;
    return CPublishedItemsFolderViewCB::_OnGetWebViewTasks(this, 0x54u, a4);
  }
  return result;
}
