/*
 * XREFs of ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1801DABE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x18001616C (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1803E7E28 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1803E7E7C (-_SetHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

void __fastcall CTaskbarInvoker::v_ObservedMouseMove(CTaskbarInvoker *this, POINT a2)
{
  const RECT *v4; // rsi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned __int64 v8; // rcx
  CEdgeInvoker *v9; // rcx
  tagRECT rc; // [rsp+30h] [rbp-30h] BYREF
  RECT v11; // [rsp+40h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 72) )
  {
    v4 = (const RECT *)((char *)this + 76);
    v5 = *((_DWORD *)this + 30);
    rc = *v4;
    v11 = rc;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v8 = (unsigned int)(*((_DWORD *)this + 16) * (*((_DWORD *)this + 22) - *((_DWORD *)this + 20)));
            rc.top = rc.bottom - (unsigned int)v8 / 0x64;
            v11.bottom = rc.top;
          }
          else
          {
            SetRectEmpty(&rc);
          }
        }
        else
        {
          v8 = (unsigned int)(*((_DWORD *)this + 16) * (v4->right - v4->left));
          rc.left = rc.right - (unsigned int)v8 / 0x64;
          v11.right = rc.left;
        }
      }
      else
      {
        v8 = (unsigned int)(*((_DWORD *)this + 16) * (*((_DWORD *)this + 22) - *((_DWORD *)this + 20)));
        rc.bottom = rc.top + (unsigned int)v8 / 0x64;
        v11.top = rc.bottom;
      }
    }
    else
    {
      v8 = (unsigned int)(*((_DWORD *)this + 16) * (v4->right - v4->left));
      rc.right = rc.left + (unsigned int)v8 / 0x64;
      v11.left = rc.right;
    }
    if ( CTaskbarInvoker::_IsPointOverTaskbarUI((CTaskbarInvoker *)v8, a2) )
    {
      CEdgeInvoker::_KillHoverTimer(v9);
    }
    else if ( !PtInRect(v4, a2) || PtInRect(&v11, a2) )
    {
      (*(void (__fastcall **)(CTaskbarInvoker *, _QWORD, POINT, __int64))(*(_QWORD *)this + 56LL))(this, 0LL, a2, 1LL);
    }
    else
    {
      CEdgeInvoker::_SetHoverTimer(this);
    }
  }
}
