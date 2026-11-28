/*
 * XREFs of sub_1803BFCD0 @ 0x1803BFCD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803BFFA0 @ 0x1803BFFA0 (sub_1803BFFA0.c)
 *     sub_1803C07B0 @ 0x1803C07B0 (sub_1803C07B0.c)
 *     sub_1803C0984 @ 0x1803C0984 (sub_1803C0984.c)
 *     sub_1803C0A44 @ 0x1803C0A44 (sub_1803C0A44.c)
 */

__int64 __fastcall sub_1803BFCD0(__int64 a1, int a2, int a3, int a4, char a5, __int64 a6, __int64 a7, IUnknown **a8)
{
  int v12; // ebx

  *a8 = 0LL;
  v12 = sub_1803C07B0(a1, a2, a3, a4, a7, (__int64)a8);
  if ( v12 < 0 )
  {
    if ( (a5 & 1) != 0 || (unsigned int)sub_1803C0A44(a1) )
    {
      return (unsigned int)((unsigned int)sub_1803C0A44(a1) != 0 ? -2147467259 : -2147024894);
    }
    else
    {
      v12 = sub_1803C0984(a1, a2, a4, a6, a7, (__int64)a8);
      if ( v12 >= 0 && (a4 & 3) == 0 && (a5 & 2) == 0 )
      {
        v12 = sub_1803BFFA0(a1, a2, a3, a4, *a8);
        if ( v12 < 0 )
        {
          ((void (__fastcall *)(IUnknown *))(*a8)->lpVtbl->Release)(*a8);
          *a8 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v12;
}
