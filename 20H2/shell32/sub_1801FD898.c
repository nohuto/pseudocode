/*
 * XREFs of sub_1801FD898 @ 0x1801FD898
 * Callers:
 *     sub_1801EDF50 @ 0x1801EDF50 (sub_1801EDF50.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180072CF4 @ 0x180072CF4 (sub_180072CF4.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F04E0 @ 0x1801F04E0 (sub_1801F04E0.c)
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 *     sub_1801F6494 @ 0x1801F6494 (sub_1801F6494.c)
 *     sub_1801F6600 @ 0x1801F6600 (sub_1801F6600.c)
 *     sub_1801F73C0 @ 0x1801F73C0 (sub_1801F73C0.c)
 *     sub_180511CA4 @ 0x180511CA4 (sub_180511CA4.c)
 */

__int64 __fastcall sub_1801FD898(__int64 a1, const int *a2, IUnknown *a3, int a4)
{
  __int64 v6; // r14
  int v8; // eax
  int v9; // ebx
  ITEMIDLIST *ID; // rax
  int v11; // eax
  __int64 v12; // rdx
  LPVOID v14; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  v6 = (__int64)a2;
  if ( a4 == 3 )
    goto LABEL_2;
  if ( a4 && (unsigned int)sub_180072CF4(a1) )
  {
    a2 = &xmmword_1805F61D8;
LABEL_2:
    v8 = sub_1801F73C0(a1, (__int64)a2, &pidl);
    goto LABEL_7;
  }
  v8 = sub_1800D0680(*(char **)(a1 + 720), &pidl);
LABEL_7:
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    if ( SHBindToObject(0LL, pidl, 0LL, &stru_1805FCBF8, &ppv) < 0 )
    {
      ID = ILFindLastID(pidl);
      v9 = sub_1801F04E0(ID, v6, a3, (__int64 *)&pv);
      if ( v9 < 0 )
      {
LABEL_16:
        CoTaskMemFree((LPVOID)pidl);
        return (unsigned int)v9;
      }
      ILRemoveLastID((LPITEMIDLIST)pidl);
      v9 = sub_18008C0D4(pidl, (const ITEMIDLIST *)pv, (LPITEMIDLIST *)&v14);
      CoTaskMemFree(pv);
    }
    else
    {
      v9 = sub_180511CA4((void *)pidl);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( v9 >= 0 )
    {
      *(_DWORD *)(a1 + 892) |= 3u;
      if ( a4 )
      {
        v11 = sub_1801F6494(a4);
        sub_1801F6208(a1, v12, v6, v11);
      }
      v9 = sub_1801F6600(a1, (ITEMIDLIST *)v14, 0);
      CoTaskMemFree(v14);
    }
    goto LABEL_16;
  }
  return (unsigned int)v9;
}
