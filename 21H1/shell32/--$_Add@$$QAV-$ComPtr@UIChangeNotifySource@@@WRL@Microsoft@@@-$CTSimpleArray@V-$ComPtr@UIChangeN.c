/*
 * XREFs of ??$_Add@$$QAV?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@PAI@Z @ 0x699564C0
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AAEXXZ @ 0x69935810 (-_MessagePump@CChangeNotify@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IChangeNotifySource>>>::_Add<Microsoft::WRL::ComPtr<IChangeNotifySource> &&>(
        int this,
        _DWORD *a2,
        int a3)
{
  int v3; // edx
  int v5; // eax
  unsigned int v6; // ecx
  _DWORD *v7; // ecx
  IMalloc *v9; // eax
  unsigned int v10; // edi
  LPMALLOC v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-28h]
  size_t v13; // [esp-4h] [ebp-28h]
  unsigned int v14; // [esp+Ch] [ebp-18h]
  unsigned int v15; // [esp+10h] [ebp-14h]
  char *v16; // [esp+14h] [ebp-10h]
  LPMALLOC ppMalloc; // [esp+1Ch] [ebp-8h] BYREF

  v3 = 0;
  v5 = *(_DWORD *)(this + 4);
  v6 = *(_DWORD *)(this + 12);
  if ( v5 != v6 )
    goto LABEL_2;
  v9 = (IMalloc *)(v5 + 1);
  v3 = -2147024774;
  ppMalloc = v9;
  if ( v9 == (IMalloc *)-1 || (v3 = 0, (unsigned int)v9 <= v6) )
  {
LABEL_22:
    if ( v3 < 0 )
      return v3;
LABEL_2:
    v7 = (_DWORD *)(*(_DWORD *)this + 4 * (*(_DWORD *)(this + 4))++);
    if ( v7 )
    {
      *v7 = 0;
      if ( v7 != a2 )
      {
        *v7 = *a2;
        *a2 = 0;
      }
    }
    return v3;
  }
  v10 = 2 * v6;
  if ( !is_mul_ok(2u, v6) )
    return -2147024362;
  if ( v6 > 0x1000 )
    v10 = v6 + 4096;
  if ( (unsigned int)ppMalloc > v10 )
    v11 = ppMalloc;
  else
    v11 = (LPMALLOC)v10;
  if ( v11 == (LPMALLOC)-1 )
  {
    v10 = -2;
  }
  else if ( (unsigned int)ppMalloc > v10 )
  {
    v10 = (unsigned int)ppMalloc;
  }
  v15 = 4 * v10;
  if ( !is_mul_ok(4u, v10) )
  {
    v3 = -2147024362;
    goto LABEL_22;
  }
  LODWORD(v12) = 4 * v10;
  v16 = (char *)CoTaskMemRealloc(*(LPVOID *)this, v12);
  if ( v16 )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v14 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, char *))ppMalloc->GetSize)(
              ppMalloc->GetSize,
              ppMalloc,
              v16);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
        ppMalloc->Release,
        ppMalloc);
      if ( v14 > v15 )
      {
        LODWORD(v13) = v14 - v15;
        memset(&v16[v15], 0, v13);
      }
    }
    v3 = 0;
    *(_DWORD *)(this + 12) = v10;
    *(_DWORD *)this = v16;
    goto LABEL_22;
  }
  return -2147024882;
}
