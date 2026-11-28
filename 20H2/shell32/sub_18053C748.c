/*
 * XREFs of sub_18053C748 @ 0x18053C748
 * Callers:
 *     sub_1800B15E0 @ 0x1800B15E0 (sub_1800B15E0.c)
 *     sub_18053A950 @ 0x18053A950 (sub_18053A950.c)
 *     sub_18053B718 @ 0x18053B718 (sub_18053B718.c)
 *     sub_18053BA4C @ 0x18053BA4C (sub_18053BA4C.c)
 *     sub_18053BCF0 @ 0x18053BCF0 (sub_18053BCF0.c)
 * Callees:
 *     sub_1800ABE38 @ 0x1800ABE38 (sub_1800ABE38.c)
 *     sub_1800AC6D0 @ 0x1800AC6D0 (sub_1800AC6D0.c)
 *     sub_1800AC7F4 @ 0x1800AC7F4 (sub_1800AC7F4.c)
 */

int __fastcall sub_18053C748(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int result; // eax
  DWORD v5; // ecx

  v2 = a2;
  result = sub_1800ABE38(a1);
  if ( result && *(_DWORD *)(a1 + 340) != (_DWORD)v2 && (*(_DWORD *)(a1 + 336) & 0x4000000) == 0 )
  {
    *(_DWORD *)(a1 + 340) = v2;
    if ( (v2 & 2) != 0 )
    {
      v5 = 32771;
    }
    else
    {
      if ( (v2 & 1) == 0 )
        goto LABEL_9;
      v5 = 32770;
    }
    NotifyWinEvent(v5, *(HWND *)(*(_QWORD *)(a1 + 200) + 16LL), -4, 0);
LABEL_9:
    result = sub_1800AC7F4(a1, 0x42u, v2, 0LL);
    if ( *(_QWORD *)(a1 + 200) )
    {
      sub_1800AC6D0(a1);
      return UpdateWindow(*(HWND *)(*(_QWORD *)(a1 + 200) + 16LL));
    }
  }
  return result;
}
