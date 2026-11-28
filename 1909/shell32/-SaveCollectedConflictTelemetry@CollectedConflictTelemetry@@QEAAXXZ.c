/*
 * XREFs of ?SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ @ 0x180445B34
 * Callers:
 *     ??_GConflictInterruptElement@@UEAAPEAXI@Z @ 0x1802D11E0 (--_GConflictInterruptElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

void __fastcall CollectedConflictTelemetry::SaveCollectedConflictTelemetry(CollectedConflictTelemetry *this)
{
  int v2; // eax
  _DWORD v3[80]; // [rsp+30h] [rbp-D0h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_ConflictUI_SQMStream) )
  {
    memset_0(v3, 0, sizeof(v3));
    v3[2] = *((_DWORD *)this + 2);
    v3[6] = *((_DWORD *)this + 3);
    v3[10] = *((_DWORD *)this + 4);
    v3[14] = *((_DWORD *)this + 5);
    v3[18] = *((_DWORD *)this + 6);
    v3[22] = *((_DWORD *)this + 7);
    v3[26] = *((_DWORD *)this + 8);
    v3[30] = *((_DWORD *)this + 9);
    v3[34] = *((_DWORD *)this + 10);
    v3[38] = *((_DWORD *)this + 11);
    v3[42] = *((_DWORD *)this + 12);
    v3[46] = *((_DWORD *)this + 13);
    v3[50] = *((_DWORD *)this + 14);
    v3[54] = *((_DWORD *)this + 15);
    v3[58] = *((_DWORD *)this + 16);
    v3[62] = *((_DWORD *)this + 17);
    v3[66] = *((_DWORD *)this + 18);
    v3[70] = *((_DWORD *)this + 19);
    v3[74] = *((_DWORD *)this + 20);
    v3[0] = 16;
    v3[1] = 1;
    v3[4] = 16;
    v3[5] = 1;
    v3[8] = 16;
    v3[9] = 1;
    v3[12] = 16;
    v3[13] = 1;
    v3[16] = 16;
    v3[17] = 1;
    v3[20] = 16;
    v3[21] = 1;
    v3[24] = 16;
    v3[25] = 1;
    v3[28] = 16;
    v3[29] = 1;
    v3[32] = 16;
    v3[33] = 1;
    v3[36] = 16;
    v3[37] = 1;
    v3[40] = 16;
    v3[41] = 1;
    v3[44] = 16;
    v3[45] = 1;
    v3[48] = 16;
    v3[49] = 1;
    v3[52] = 16;
    v3[53] = 1;
    v3[56] = 16;
    v3[57] = 1;
    v3[60] = 16;
    v3[61] = 1;
    v3[64] = 16;
    v3[65] = 1;
    v3[68] = 16;
    v3[69] = 1;
    v3[72] = 16;
    v2 = *((_DWORD *)this + 21);
    v3[73] = 1;
    v3[77] = 1;
    v3[76] = 16;
    v3[78] = v2;
    WinSqmAddToStreamEx(0LL, 8388LL, 20LL, v3, 0);
  }
}
