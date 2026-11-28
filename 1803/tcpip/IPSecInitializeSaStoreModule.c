/*
 * XREFs of IPSecInitializeSaStoreModule @ 0x1C0224574
 * Callers:
 *     IPSecInitAllModules @ 0x1C0218FD0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C0223BF0 (IPSecCreateHashTable.c)
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2,
                (__int64)IPSecSASPIHashCalculationCallback,
                (__int64)IPSecSASPILookupComparisonCallback,
                &qword_1C01ECBA8);
  if ( HashTable
    || (HashTable = IPSecCreateHashTable(
                      3,
                      (__int64)IPSecSALarvalHashCalculationCallback,
                      (__int64)IPSecSALarvalLookupComparisonCallback,
                      &qword_1C01ED848)) != 0
    || (HashTable = IPSecCreateHashTable(
                      4,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01ED850)) != 0
    || (HashTable = IPSecCreateHashTable(
                      5,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01ED858)) != 0
    || (HashTable = IPSecCreateHashTable(
                      6,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01ED860)) != 0 )
  {
    WfpReportErrorIPSec(HashTable, "IPSecInitializeSaStoreModule");
  }
  return HashTable;
}
