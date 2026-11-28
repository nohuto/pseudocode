/*
 * XREFs of sub_1C004D308 @ 0x1C004D308
 * Callers:
 *     sub_1C004D3C4 @ 0x1C004D3C4 (sub_1C004D3C4.c)
 * Callees:
 *     sub_1C00462E0 @ 0x1C00462E0 (sub_1C00462E0.c)
 *     sub_1C004D264 @ 0x1C004D264 (sub_1C004D264.c)
 */

__int64 __fastcall sub_1C004D308(__int64 a1)
{
  char **v1; // rdi
  ULONG *v2; // rsi
  unsigned __int32 v3; // eax
  unsigned __int32 v4; // ebx
  unsigned __int32 v6; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  Handle = 0LL;
  v1 = (char **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  v2 = (ULONG *)(a1 + 32);
  *(_DWORD *)(a1 + 32) = 0;
  v6 = 0;
  if ( sub_1C004D264(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP\\Pci",
         0LL,
         0x20019u,
         &Handle,
         (NTSTATUS *)&v6) )
  {
    v3 = sub_1C00462E0(L"VmProxy", 0LL, Handle, 7, v1, v2);
    v4 = v3;
    if ( v3 == -1073741772 || v3 == -1073741766 || v3 == -1073741275 )
    {
      *v1 = 0LL;
      *v2 = 0;
      v4 = 0;
    }
  }
  else
  {
    v4 = v6;
  }
  if ( Handle )
    ZwClose(Handle);
  return v4;
}
