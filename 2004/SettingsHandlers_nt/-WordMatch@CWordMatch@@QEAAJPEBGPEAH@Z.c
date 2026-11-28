/*
 * XREFs of ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x1801D2590
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801D3DD0 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWordMatch::WordMatch(CWordMatch *this, const unsigned __int16 *a2, int *a3)
{
  __int64 v4; // rax
  unsigned int v6; // r14d
  HRESULT v7; // ebx
  __int64 result; // rax
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-20h] BYREF
  int v12; // [rsp+60h] [rbp-10h]
  int v13; // [rsp+64h] [rbp-Ch]
  char v14; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+58h] BYREF

  v11[1] = a2;
  *((_DWORD *)this + 136) = 0;
  v11[0] = CWordMatch::s_FillTextBuffer;
  v4 = -1LL;
  v13 = 0;
  do
    ++v4;
  while ( a2[v4] );
  v6 = *((_DWORD *)this + 138);
  v12 = v4;
  v16 = 0LL;
  v15 = 0LL;
  v7 = CoCreateInstance(
         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0LL,
         1u,
         &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
         &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 80LL))(
           ppv,
           &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
           &v17);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
             v17,
             &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
             &v15);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, GUID *, __int64 *, char *))(*(_QWORD *)v15 + 24LL))(
           v15,
           v6,
           4LL,
           260LL,
           &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
           &v10,
           &v14);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
             v10,
             &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
             &v16);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *, CWordMatch *, _QWORD))(*(_QWORD *)v16 + 32LL))(
             v16,
             v11,
             this,
             0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  result = (unsigned int)v7;
  *a3 = *((_DWORD *)this + 136);
  return result;
}
