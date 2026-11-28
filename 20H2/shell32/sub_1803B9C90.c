/*
 * XREFs of sub_1803B9C90 @ 0x1803B9C90
 * Callers:
 *     sub_1803B9AF0 @ 0x1803B9AF0 (sub_1803B9AF0.c)
 *     sub_1803BA140 @ 0x1803BA140 (sub_1803BA140.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B9C90(__int64 a1, const WCHAR *a2, int a3)
{
  LPVOID *v3; // rdi
  HRESULT Instance; // ebx

  v3 = (LPVOID *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 56) )
  {
    return (unsigned int)-2147286784;
  }
  else if ( *a2 )
  {
    if ( (a3 & 0x21000) != 0 )
    {
      return (unsigned int)-2147286785;
    }
    else
    {
      Instance = CoCreateInstance(&stru_180600E50, 0LL, 1u, &stru_1805F38E8, v3);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD))(*(_QWORD *)*v3 + 24LL))(*v3, a2, 0LL);
        if ( Instance < 0 )
        {
          sub_1800444F8((__int64 *)v3);
        }
        else
        {
          *(_DWORD *)(a1 + 36) = a3;
          *(_QWORD *)(a1 + 48) = StrDupW(a2);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147286953;
  }
  return (unsigned int)Instance;
}
